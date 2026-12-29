#include <iostream>
#include <string>
#include <vector>
#include "subj.h"

class DebugList : public SubjList {
public:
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
        "Добавить элемент",
        "Вывести список",
        "Сортировать по размеру",
        "Найти число",
        "Арифметическая операция",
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
                std::cout << "Тип:\n1 - Скаляр\n2 - Вектор-строка\n3 - Вектор-столбец\n4 - Матрица\n-> ";
                int typeKey;
                std::cin >> typeKey;
                const auto t = static_cast<TypeObjects>(typeKey);

                Base *p = Base::Create(t);
                if (p) {
                    p->Input();
                    list.Add(p);
                } else {
                    std::cout << "Ошибка создания элемента.\n";
                }
                break;
            }
            case 2:
                list.Print();
                break;
            case 3:
                list.SortBySize();
                break;
            case 4: {
                double number;
                std::cout << "Число для поиска: ";
                std::cin >> number;
                list.SearchNumber(number);
                break;
            }
            case 5: {
                if (list.Count() < 2) { std::cout << "Нужно минимум 2 элемента.\n"; break; }
                int idx1, idx2, opKey;
                std::cout << "Индексы (с 0): ";
                std::cin >> idx1 >> idx2;
                std::cout << "Операция:\n1 - +\n2 - -\n3 - *\n4 - /\n-> ";
                std::cin >> opKey;
                const auto op = static_cast<ArithmeticOperations>(opKey);
                list.Math(idx1, idx2, op);
                break;
            }
            case 6:
                stop = 0;
                break;
        }
        std::cout << "\n";
    } while (stop);

    system("pause");
    return 0;
}
