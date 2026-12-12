#include <iostream>
#include <string>
#include <vector>
#include "list.h"

class DebugList : public List {
public:
    void Print() {
        std::cout << "List: " << this 
                  << ", Head: " << Head() 
                  << ", Tail: " << Tail() << "\n";
        std::cout << "#\titem\t\tprev\t\tnext\n";
        Item *p = Head();
        for (int n = 0; p != nullptr; p = p->Next(), n++) {
            std::cout << n << "\t" << p 
                      << "\t" << p->Prev() 
                      << "\t" << p->Next() << "\n";
        }
    }

    int DoMenu(const std::vector<std::string>& s) {
        for (size_t i = 1; i < s.size(); i++) {
            std::cout << i << " - " << s[i] << "\n";
        }
        std::cout << "-> ";
        int i;
        while (!(std::cin >> i)) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            std::cout << "Ошибка ввода.\n-> ";
        }
        if (i < 1 || i >= (int)s.size()) return 0;
        return i;
    }
};

int main() {
    system("chcp 65001 > nul");
    
    std::vector<std::string> Menu = {
        "Неизвестная команда", 
        "Добавить элемент в конец", 
        "Вывести список", 
        "Вставить элемент по индексу",
        "Удалить элемент по индексу",
        "Получить индекс элемента",
        "Очистить список",
        "Выйти"
    };

    DebugList list;
    int stop = 1;

    do {
        int key = list.DoMenu(Menu);
        switch (key) {
            case 0:
                std::cout << "Неизвестная команда\n";
                break;
            case 1: {
                Item *p = new Item();
                list.Add(p);
                std::cout << "Элемент добавлен в конец.\n";
                break;
            }
            case 2:
                list.Print();
                break;
            case 3: {
                int idx;
                std::cout << "Индекс для вставки: ";
                std::cin >> idx;
                Item *p = new Item();
                if (list.Insert(p, idx) == 0) {
                    std::cout << "Элемент вставлен.\n";
                } else {
                    std::cout << "Ошибка вставки.\n";
                    delete p;
                }
                break;
            }
            case 4: {
                int idx;
                std::cout << "Индекс для удаления: ";
                std::cin >> idx;
                list.Delete(idx);
                std::cout << "Элемент удален.\n";
                break;
            }
            case 5: {
                int idx;
                std::cout << "Индекс элемента: ";
                std::cin >> idx;
                Item *p = list.GetItem(idx);
                if (p) {
                    std::cout << "Индекс в списке: " << list.GetIndex(p) << "\n";
                } else {
                    std::cout << "Элемент не найден.\n";
                }
                break;
            }
            case 6:
                list.Clear();
                std::cout << "Список очищен.\n";
                break;
            case 7:
                stop = 0;
                break;
        }
        std::cout << "\n";
    } while (stop);

    system("pause");
    return 0;
}