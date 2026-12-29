#include <iostream>
<<<<<<< Updated upstream
#include <string>
#include <vector>
=======
#include <cmath>
>>>>>>> Stashed changes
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

<<<<<<< Updated upstream
=======
int Scalar::GetSize() const { return 1; }

bool Scalar::HasNumber(double number) const {
    return fabs(data - number) < EPS;
}

Base* Scalar::Plus(const Scalar& left) const {
    Scalar* res = new Scalar();
    res->SetData(left.Data() + data);
    return res;
}

Base* Scalar::Minus(const Scalar& left) const {
    Scalar* res = new Scalar();
    res->SetData(left.Data() - data);
    return res;
}

Base* Scalar::Mult(const Scalar& left) const {
    Scalar* res = new Scalar();
    res->SetData(left.Data() * data);
    return res;
}

Base* Scalar::Mult(const RowVector& left) const {
    RowVector* res = new RowVector();
    res->Resize(left.Cols());
    for (int i = 0; i < left.Cols(); i++)
        res->SetAt(i, left.At(i) * data);
    return res;
}

Base* Scalar::Mult(const ColVector& left) const {
    ColVector* res = new ColVector();
    res->Resize(left.Rows());
    for (int i = 0; i < left.Rows(); i++)
        res->SetAt(i, left.At(i) * data);
    return res;
}

Base* Scalar::Mult(const Matrix& left) const {
    Matrix* res = new Matrix();
    res->SetSize(left.Rows(), left.Cols());
    for (int i = 0; i < left.Rows(); i++)
        for (int j = 0; j < left.Cols(); j++)
            res->SetAt(i, j, left.At(i, j) * data);
    return res;
}

Base* Scalar::Div(const Scalar& left) const {
    if (fabs(data) < EPS) return nullptr;
    Scalar* res = new Scalar();
    res->SetData(left.Data() / data);
    return res;
}

Base* Scalar::Div(const RowVector& left) const {
    if (fabs(data) < EPS) return nullptr;
    RowVector* res = new RowVector();
    res->Resize(left.Cols());
    for (int i = 0; i < left.Cols(); i++)
        res->SetAt(i, left.At(i) / data);
    return res;
}

Base* Scalar::Div(const ColVector& left) const {
    if (fabs(data) < EPS) return nullptr;
    ColVector* res = new ColVector();
    res->Resize(left.Rows());
    for (int i = 0; i < left.Rows(); i++)
        res->SetAt(i, left.At(i) / data);
    return res;
}

Base* Scalar::Div(const Matrix& left) const {
    if (fabs(data) < EPS) return nullptr;
    Matrix* res = new Matrix();
    res->SetSize(left.Rows(), left.Cols());
    for (int i = 0; i < left.Rows(); i++)
        for (int j = 0; j < left.Cols(); j++)
            res->SetAt(i, j, left.At(i, j) / data);
    return res;
}

RowVector::RowVector() : Base() {}

void RowVector::Input() {
    int c;
>>>>>>> Stashed changes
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

<<<<<<< Updated upstream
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
=======
    data.resize(c);
    std::cout << "Введите " << c << " элементов: ";
    for (int j = 0; j < c; j++) std::cin >> data[j];
}

void RowVector::Print() const {
    std::cout << "[Вектор-строка]:\n";
    for (double v : data) std::cout << v << " ";
    std::cout << "\n";
}

int RowVector::GetSize() const { return Cols(); }

bool RowVector::HasNumber(double number) const {
    for (double v : data)
        if (fabs(v - number) < EPS) return true;
    return false;
}

Base* RowVector::Plus(const RowVector& left) const {
    if (left.Cols() != Cols()) return nullptr;
    RowVector* res = new RowVector();
    res->Resize(Cols());
    for (int i = 0; i < Cols(); i++) res->SetAt(i, left.At(i) + At(i));
    return res;
}

Base* RowVector::Minus(const RowVector& left) const {
    if (left.Cols() != Cols()) return nullptr;
    RowVector* res = new RowVector();
    res->Resize(Cols());
    for (int i = 0; i < Cols(); i++) res->SetAt(i, left.At(i) - At(i));
    return res;
}

Base* RowVector::Mult(const RowVector& left) const {
    if (left.Cols() != Cols()) return nullptr;
    double s = 0.0;
    for (int i = 0; i < Cols(); i++) s += left.At(i) * At(i);
    Scalar* res = new Scalar();
    res->SetData(s);
    return res;
}

Base* RowVector::Mult(const ColVector& left) const {
    if (left.Rows() != Cols()) return nullptr;
    Matrix* res = new Matrix();
    res->SetSize(left.Rows(), Cols());
    for (int i = 0; i < left.Rows(); i++)
        for (int j = 0; j < Cols(); j++)
            res->SetAt(i, j, left.At(i) * At(j));
    return res;
}

Base* RowVector::Mult(const Matrix& left) const {
    if (left.Cols() != Cols()) return nullptr;
    ColVector* res = new ColVector();
    res->Resize(left.Rows());
    for (int i = 0; i < left.Rows(); i++) {
        double s = 0.0;
        for (int j = 0; j < Cols(); j++) s += left.At(i, j) * At(j);
        res->SetAt(i, s);
    }
    return res;
}

ColVector::ColVector() : Base() {}

void ColVector::Input() {
    int r;
    do {
        std::cout << "Введите длину вектор-столбца (> 0): ";
        std::cin >> r;
    } while (r <= 0);

    data.resize(r);
    std::cout << "Введите " << r << " элементов: ";
    for (int i = 0; i < r; i++) std::cin >> data[i];
}

void ColVector::Print() const {
    std::cout << "[Вектор-столбец]:\n";
    for (double v : data) std::cout << v << "\n";
}

int ColVector::GetSize() const { return Rows(); }

bool ColVector::HasNumber(double number) const {
    for (double v : data)
        if (fabs(v - number) < EPS) return true;
    return false;
}

Base* ColVector::Plus(const ColVector& left) const {
    if (left.Rows() != Rows()) return nullptr;
    ColVector* res = new ColVector();
    res->Resize(Rows());
    for (int i = 0; i < Rows(); i++) res->SetAt(i, left.At(i) + At(i));
    return res;
}

Base* ColVector::Minus(const ColVector& left) const {
    if (left.Rows() != Rows()) return nullptr;
    ColVector* res = new ColVector();
    res->Resize(Rows());
    for (int i = 0; i < Rows(); i++) res->SetAt(i, left.At(i) - At(i));
    return res;
}

Base* ColVector::Mult(const RowVector& left) const {
    if (left.Cols() != Rows()) return nullptr;
    double s = 0.0;
    for (int i = 0; i < Rows(); i++) s += left.At(i) * At(i);
    Scalar* res = new Scalar();
    res->SetData(s);
    return res;
}

Base* ColVector::Mult(const ColVector& left) const {
    if (left.Rows() != Rows()) return nullptr;
    double s = 0.0;
    for (int i = 0; i < Rows(); i++) s += left.At(i) * At(i);
    Scalar* res = new Scalar();
    res->SetData(s);
    return res;
}

Base* ColVector::Mult(const Matrix& left) const {
    if (left.Cols() != Rows()) return nullptr;
    ColVector* res = new ColVector();
    res->Resize(left.Rows());
    for (int i = 0; i < left.Rows(); i++) {
        double s = 0.0;
        for (int j = 0; j < Rows(); j++) s += left.At(i, j) * At(j);
        res->SetAt(i, s);
    }
    return res;
}

Matrix::Matrix() : Base(), rows(0), cols(0) {}

void Matrix::Input() {
    do {
        std::cout << "Введите количество строк и столбцов (> 0): ";
        std::cin >> rows >> cols;
    } while (rows <= 0 || cols <= 0);

    data.assign(rows, std::vector<double>(cols, 0.0));
    std::cout << "Введите " << rows * cols << " элементов (построчно):\n";
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) std::cin >> data[i][j];
}

void Matrix::Print() const {
    std::cout << "[Матрица]:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) std::cout << data[i][j] << " ";
>>>>>>> Stashed changes
        std::cout << "\n";
    } while (stop);

<<<<<<< Updated upstream
    system("pause");
    return 0;
=======
int Matrix::GetSize() const { return rows * cols; }

bool Matrix::HasNumber(double number) const {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (fabs(data[i][j] - number) < EPS) return true;
    return false;
}

Base* Matrix::Plus(const Matrix& left) const {
    if (left.Rows() != rows || left.Cols() != cols) return nullptr;
    Matrix* res = new Matrix();
    res->SetSize(rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res->SetAt(i, j, left.At(i, j) + At(i, j));
    return res;
}

Base* Matrix::Minus(const Matrix& left) const {
    if (left.Rows() != rows || left.Cols() != cols) return nullptr;
    Matrix* res = new Matrix();
    res->SetSize(rows, cols);
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            res->SetAt(i, j, left.At(i, j) - At(i, j));
    return res;
}

Base* Matrix::Mult(const RowVector& left) const {
    if (left.Cols() != rows) return nullptr;
    RowVector* res = new RowVector();
    res->Resize(cols);
    for (int j = 0; j < cols; j++) {
        double s = 0.0;
        for (int i = 0; i < rows; i++) s += left.At(i) * At(i, j);
        res->SetAt(j, s);
    }
    return res;
}

Base* Matrix::Mult(const ColVector& left) const {
    if (left.Rows() != rows) return nullptr;
    RowVector* res = new RowVector();
    res->Resize(cols);
    for (int j = 0; j < cols; j++) {
        double s = 0.0;
        for (int i = 0; i < rows; i++) s += left.At(i) * At(i, j);
        res->SetAt(j, s);
    }
    return res;
}

Base* Matrix::Mult(const Matrix& left) const {
    if (left.Cols() != rows) return nullptr;
    Matrix* res = new Matrix();
    res->SetSize(left.Rows(), cols);
    for (int i = 0; i < left.Rows(); i++)
        for (int j = 0; j < cols; j++) {
            double s = 0.0;
            for (int k = 0; k < rows; k++) s += left.At(i, k) * At(k, j);
            res->SetAt(i, j, s);
        }
    return res;
}

Base* Base::Create(TypeObjects type) {
    switch (type) {
        case TypeScalar:    return new Scalar();
        case TypeRowVector: return new RowVector();
        case TypeColVector: return new ColVector();
        case TypeMatrix:    return new Matrix();
        default:            return nullptr;
    }
}

void SubjList::Print() {
    Item *item = Head();
    int i = 1;
    if (item == nullptr) { std::cout << "Список пуст.\n"; return; }
    for (; item != nullptr; item = item->Next(), i++) {
        std::cout << "Элемент #" << i << ": ";
        static_cast<Base*>(item)->Print();
    }
}

void SubjList::SortBySize() {
    if (Head() == nullptr || Head() == Tail()) return;
    int n = Count();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            Base *b1 = static_cast<Base*>(GetItem(j));
            Base *b2 = static_cast<Base*>(GetItem(j + 1));
            if (b1->GetSize() > b2->GetSize()) {
                Item *tmp = Remove(j + 1);
                Insert(tmp, j);
            }
        }
    }
    std::cout << "Сортировка завершена.\n";
}

void SubjList::SearchNumber(double number) {
    int found = 0, idx = 1;
    for (Item *item = Head(); item != nullptr; item = item->Next(), idx++) {
        if (static_cast<Base*>(item)->HasNumber(number)) {
            std::cout << "Найдено в #" << idx << "\n";
            found++;
        }
    }
    if (found == 0) std::cout << "Не найдено.\n";
}

void SubjList::Math(int idx1, int idx2, ArithmeticOperations op) {
    Base *b1 = static_cast<Base*>(GetItem(idx1));
    Base *b2 = static_cast<Base*>(GetItem(idx2));
    if (b1 == nullptr || b2 == nullptr) {
        std::cout << "Элемент не найден.\n";
        return;
    }

    Base *res = nullptr;
    switch (op) {
        case OpPlus:     res = b1->Plus(*b2);  break;
        case OpMinus:    res = b1->Minus(*b2); break;
        case OpMultiply: res = b1->Mult(*b2);  break;
        case OpDivide:   res = b1->Div(*b2);   break;
        default: break;
    }

    if (res) {
        Add(res);
        std::cout << "Результат добавлен в конец списка.\n";
    } else {
        std::cout << "Операция невозможна для этих типов.\n";
    }
>>>>>>> Stashed changes
}
