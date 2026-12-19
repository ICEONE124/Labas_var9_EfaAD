#include <iostream>
#include <cmath>
#include "subj.h"

#define EPS 1e-9

Scalar::Scalar() : Base(TypeScalar), data(0.0) {}

void Scalar::Input() {
    std::cout << "Введите значение скаляра: ";
    std::cin >> data;
}

void Scalar::Print() {
    std::cout << "[Скаляр]:\n" << data << "\n";
}

int Scalar::GetSize() const { return 1; }

bool Scalar::HasNumber(double number) const {
    return fabs(data - number) < EPS;
}

Base* Scalar::Plus(const Base* b) {
    if (b->Type() == TypeScalar) {
        Scalar *res = new Scalar();
        res->SetData(data + static_cast<const Scalar*>(b)->Data());
        return res;
    }
    return nullptr;
}

Base* Scalar::Minus(const Base* b) {
    if (b->Type() == TypeScalar) {
        Scalar *res = new Scalar();
        res->SetData(data - static_cast<const Scalar*>(b)->Data());
        return res;
    }
    return nullptr;
}

Base* Scalar::Mult(const Base* b) {
    switch (b->Type()) {
        case TypeScalar: {
            Scalar *res = new Scalar();
            res->SetData(data * static_cast<const Scalar*>(b)->Data());
            return res;
        }
        case TypeRowVector: {
            const RowVector *r = static_cast<const RowVector*>(b);
            RowVector *res = new RowVector();
            res->Resize(r->Cols());
            for (int i = 0; i < r->Cols(); i++) res->SetAt(i, data * r->At(i));
            return res;
        }
        case TypeColVector: {
            const ColVector *r = static_cast<const ColVector*>(b);
            ColVector *res = new ColVector();
            res->Resize(r->Rows());
            for (int i = 0; i < r->Rows(); i++) res->SetAt(i, data * r->At(i));
            return res;
        }
        case TypeMatrix: {
            const Matrix *r = static_cast<const Matrix*>(b);
            Matrix *res = new Matrix();
            res->SetSize(r->Rows(), r->Cols());
            for (int i = 0; i < r->Rows(); i++)
                for (int j = 0; j < r->Cols(); j++)
                    res->SetAt(i, j, data * r->At(i, j));
            return res;
        }
        default: return nullptr;
    }
}

Base* Scalar::Div(const Base* b) {
    if (b->Type() == TypeScalar) {
        double d = static_cast<const Scalar*>(b)->Data();
        if (fabs(d) < EPS) return nullptr;
        Scalar *res = new Scalar();
        res->SetData(data / d);
        return res;
    }
    return nullptr;
}

RowVector::RowVector() : Base(TypeRowVector) {}

void RowVector::Input() {
    int c;
    do {
        std::cout << "Введите длину вектор-строки (> 0): ";
        std::cin >> c;
    } while (c <= 0);

    data.resize(c);
    std::cout << "Введите " << c << " элементов: ";
    for (int j = 0; j < c; j++) std::cin >> data[j];
}

void RowVector::Print() {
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

Base* RowVector::Plus(const Base* b) {
    if (b->Type() == TypeRowVector) {
        const RowVector *r = static_cast<const RowVector*>(b);
        if (Cols() != r->Cols()) return nullptr;
        RowVector *res = new RowVector();
        res->Resize(Cols());
        for (int i = 0; i < Cols(); i++) res->SetAt(i, At(i) + r->At(i));
        return res;
    }
    return nullptr;
}

Base* RowVector::Minus(const Base* b) {
    if (b->Type() == TypeRowVector) {
        const RowVector *r = static_cast<const RowVector*>(b);
        if (Cols() != r->Cols()) return nullptr;
        RowVector *res = new RowVector();
        res->Resize(Cols());
        for (int i = 0; i < Cols(); i++) res->SetAt(i, At(i) - r->At(i));
        return res;
    }
    return nullptr;
}

Base* RowVector::Mult(const Base* b) {
    if (b->Type() == TypeRowVector) {
        const RowVector *r = static_cast<const RowVector*>(b);
        if (Cols() != r->Cols()) return nullptr;
        double s = 0.0;
        for (int i = 0; i < Cols(); i++) s += At(i) * r->At(i);
        Scalar *res = new Scalar();
        res->SetData(s);
        return res;
    }
    if (b->Type() == TypeColVector) {
        const ColVector *r = static_cast<const ColVector*>(b);
        if (Cols() != r->Rows()) return nullptr;
        double s = 0.0;
        for (int i = 0; i < Cols(); i++) s += At(i) * r->At(i);
        Scalar *res = new Scalar();
        res->SetData(s);
        return res;
    }
    return nullptr;
}

Base* RowVector::Div(const Base* b) { return nullptr; }

ColVector::ColVector() : Base(TypeColVector) {}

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

void ColVector::Print() {
    std::cout << "[Вектор-столбец]:\n";
    for (double v : data) std::cout << v << "\n";
}

int ColVector::GetSize() const { return Rows(); }

bool ColVector::HasNumber(double number) const {
    for (double v : data)
        if (fabs(v - number) < EPS) return true;
    return false;
}

Base* ColVector::Plus(const Base* b) {
    if (b->Type() == TypeColVector) {
        const ColVector *r = static_cast<const ColVector*>(b);
        if (Rows() != r->Rows()) return nullptr;
        ColVector *res = new ColVector();
        res->Resize(Rows());
        for (int i = 0; i < Rows(); i++) res->SetAt(i, At(i) + r->At(i));
        return res;
    }
    return nullptr;
}

Base* ColVector::Minus(const Base* b) {
    if (b->Type() == TypeColVector) {
        const ColVector *r = static_cast<const ColVector*>(b);
        if (Rows() != r->Rows()) return nullptr;
        ColVector *res = new ColVector();
        res->Resize(Rows());
        for (int i = 0; i < Rows(); i++) res->SetAt(i, At(i) - r->At(i));
        return res;
    }
    return nullptr;
}

Base* ColVector::Mult(const Base* b) {
    if (b->Type() == TypeColVector) {
        const ColVector *r = static_cast<const ColVector*>(b);
        if (Rows() != r->Rows()) return nullptr;
        double s = 0.0;
        for (int i = 0; i < Rows(); i++) s += At(i) * r->At(i);
        Scalar *res = new Scalar();
        res->SetData(s);
        return res;
    }
    if (b->Type() == TypeRowVector) {
        const RowVector *r = static_cast<const RowVector*>(b);
        if (Rows() != r->Cols()) return nullptr;
        Matrix *res = new Matrix();
        res->SetSize(Rows(), r->Cols());
        for (int i = 0; i < Rows(); i++)
            for (int j = 0; j < r->Cols(); j++)
                res->SetAt(i, j, At(i) * r->At(j));
        return res;
    }
    return nullptr;
}

Base* ColVector::Div(const Base* b) { return nullptr; }

Matrix::Matrix() : Base(TypeMatrix), rows(0), cols(0) {}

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

void Matrix::Print() {
    std::cout << "[Матрица]:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) std::cout << data[i][j] << " ";
        std::cout << "\n";
    }
}

int Matrix::GetSize() const { return rows * cols; }

bool Matrix::HasNumber(double number) const {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (fabs(data[i][j] - number) < EPS) return true;
    return false;
}

Base* Matrix::Plus(const Base* b) {
    if (b->Type() == TypeMatrix) {
        const Matrix *r = static_cast<const Matrix*>(b);
        if (rows != r->Rows() || cols != r->Cols()) return nullptr;
        Matrix *res = new Matrix();
        res->SetSize(rows, cols);
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                res->SetAt(i, j, At(i, j) + r->At(i, j));
        return res;
    }
    return nullptr;
}

Base* Matrix::Minus(const Base* b) {
    if (b->Type() == TypeMatrix) {
        const Matrix *r = static_cast<const Matrix*>(b);
        if (rows != r->Rows() || cols != r->Cols()) return nullptr;
        Matrix *res = new Matrix();
        res->SetSize(rows, cols);
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                res->SetAt(i, j, At(i, j) - r->At(i, j));
        return res;
    }
    return nullptr;
}

Base* Matrix::Mult(const Base* b) {
    if (b->Type() == TypeScalar) {
        double s = static_cast<const Scalar*>(b)->Data();
        Matrix *res = new Matrix();
        res->SetSize(rows, cols);
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                res->SetAt(i, j, At(i, j) * s);
        return res;
    }
    if (b->Type() == TypeMatrix) {
        const Matrix *r = static_cast<const Matrix*>(b);
        if (cols != r->Rows()) return nullptr;
        Matrix *res = new Matrix();
        res->SetSize(rows, r->Cols());
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < r->Cols(); j++) {
                double s = 0.0;
                for (int k = 0; k < cols; k++) s += At(i, k) * r->At(k, j);
                res->SetAt(i, j, s);
            }
        return res;
    }
    return nullptr;
}

Base* Matrix::Div(const Base* b) {
    if (b->Type() == TypeScalar) {
        double d = static_cast<const Scalar*>(b)->Data();
        if (fabs(d) < EPS) return nullptr;
        Matrix *res = new Matrix();
        res->SetSize(rows, cols);
        for (int i = 0; i < rows; i++)
            for (int j = 0; j < cols; j++)
                res->SetAt(i, j, At(i, j) / d);
        return res;
    }
    return nullptr;
}

void Base::Input() {
    switch (type) {
        case TypeScalar:    static_cast<Scalar*>(this)->Input(); break;
        case TypeRowVector: static_cast<RowVector*>(this)->Input(); break;
        case TypeColVector: static_cast<ColVector*>(this)->Input(); break;
        case TypeMatrix:    static_cast<Matrix*>(this)->Input(); break;
        default: break;
    }
}

void Base::Print() {
    switch (type) {
        case TypeScalar:    static_cast<Scalar*>(this)->Print(); break;
        case TypeRowVector: static_cast<RowVector*>(this)->Print(); break;
        case TypeColVector: static_cast<ColVector*>(this)->Print(); break;
        case TypeMatrix:    static_cast<Matrix*>(this)->Print(); break;
        default: break;
    }
}

int Base::GetSize() const {
    switch (type) {
        case TypeScalar:    return static_cast<const Scalar*>(this)->GetSize();
        case TypeRowVector: return static_cast<const RowVector*>(this)->GetSize();
        case TypeColVector: return static_cast<const ColVector*>(this)->GetSize();
        case TypeMatrix:    return static_cast<const Matrix*>(this)->GetSize();
        default: return 0;
    }
}

bool Base::HasNumber(double number) const {
    switch (type) {
        case TypeScalar:    return static_cast<const Scalar*>(this)->HasNumber(number);
        case TypeRowVector: return static_cast<const RowVector*>(this)->HasNumber(number);
        case TypeColVector: return static_cast<const ColVector*>(this)->HasNumber(number);
        case TypeMatrix:    return static_cast<const Matrix*>(this)->HasNumber(number);
        default: return false;
    }
}

Base* Base::Plus(const Base* b) {
    switch (type) {
        case TypeScalar:    return static_cast<Scalar*>(this)->Plus(b);
        case TypeRowVector: return static_cast<RowVector*>(this)->Plus(b);
        case TypeColVector: return static_cast<ColVector*>(this)->Plus(b);
        case TypeMatrix:    return static_cast<Matrix*>(this)->Plus(b);
        default: return nullptr;
    }
}

Base* Base::Minus(const Base* b) {
    switch (type) {
        case TypeScalar:    return static_cast<Scalar*>(this)->Minus(b);
        case TypeRowVector: return static_cast<RowVector*>(this)->Minus(b);
        case TypeColVector: return static_cast<ColVector*>(this)->Minus(b);
        case TypeMatrix:    return static_cast<Matrix*>(this)->Minus(b);
        default: return nullptr;
    }
}

Base* Base::Mult(const Base* b) {
    switch (type) {
        case TypeScalar:    return static_cast<Scalar*>(this)->Mult(b);
        case TypeRowVector: return static_cast<RowVector*>(this)->Mult(b);
        case TypeColVector: return static_cast<ColVector*>(this)->Mult(b);
        case TypeMatrix:    return static_cast<Matrix*>(this)->Mult(b);
        default: return nullptr;
    }
}

Base* Base::Div(const Base* b) {
    switch (type) {
        case TypeScalar:    return static_cast<Scalar*>(this)->Div(b);
        case TypeRowVector: return static_cast<RowVector*>(this)->Div(b);
        case TypeColVector: return static_cast<ColVector*>(this)->Div(b);
        case TypeMatrix:    return static_cast<Matrix*>(this)->Div(b);
        default: return nullptr;
    }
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
        case OpPlus:     res = b1->Plus(b2);  break;
        case OpMinus:    res = b1->Minus(b2); break;
        case OpMultiply: res = b1->Mult(b2);  break;
        case OpDivide:   res = b1->Div(b2);   break;
        default: break;
    }

    if (res) {
        Add(res);
        std::cout << "Результат добавлен в конец списка.\n";
    } else {
        std::cout << "Операция невозможна для этих типов.\n";
    }
}
