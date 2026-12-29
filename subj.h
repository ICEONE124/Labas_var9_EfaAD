#ifndef SUBJ_H
#define SUBJ_H

#include <vector>
#include "list.h"

enum TypeObjects {
    TypeNone = 0,
    TypeScalar = 1,
    TypeRowVector = 2,
    TypeColVector = 3,
    TypeMatrix = 4
};

enum ArithmeticOperations {
    OpNone = 0,
    OpPlus = 1,
    OpMinus = 2,
    OpMultiply = 3,
    OpDivide = 4
};

class Scalar;
class RowVector;
class ColVector;
class Matrix;

class Base : public Item {
<<<<<<< Updated upstream
=======
    friend class Scalar;
    friend class RowVector;
    friend class ColVector;
    friend class Matrix;
protected:
    virtual Base* Plus(const Scalar& left) const { (void)left; return nullptr; }
    virtual Base* Plus(const RowVector& left) const { (void)left; return nullptr; }
    virtual Base* Plus(const ColVector& left) const { (void)left; return nullptr; }
    virtual Base* Plus(const Matrix& left) const { (void)left; return nullptr; }

    virtual Base* Minus(const Scalar& left) const { (void)left; return nullptr; }
    virtual Base* Minus(const RowVector& left) const { (void)left; return nullptr; }
    virtual Base* Minus(const ColVector& left) const { (void)left; return nullptr; }
    virtual Base* Minus(const Matrix& left) const { (void)left; return nullptr; }

    virtual Base* Mult(const Scalar& left) const { (void)left; return nullptr; }
    virtual Base* Mult(const RowVector& left) const { (void)left; return nullptr; }
    virtual Base* Mult(const ColVector& left) const { (void)left; return nullptr; }
    virtual Base* Mult(const Matrix& left) const { (void)left; return nullptr; }

    virtual Base* Div(const Scalar& left) const { (void)left; return nullptr; }
    virtual Base* Div(const RowVector& left) const { (void)left; return nullptr; }
    virtual Base* Div(const ColVector& left) const { (void)left; return nullptr; }
    virtual Base* Div(const Matrix& left) const { (void)left; return nullptr; }

>>>>>>> Stashed changes
public:
    Base() {}
    virtual ~Base() {}

    virtual TypeObjects Type() const = 0;

    virtual void Input() = 0;
    virtual void Print() const = 0;
    virtual int GetSize() const = 0;
    virtual bool HasNumber(double number) const = 0;

    virtual Base* Plus(const Base& right) const = 0;
<<<<<<< Updated upstream
    virtual Base* Plus(const Scalar& left) const { return nullptr; }
    virtual Base* Plus(const RowVector& left) const { return nullptr; }
    virtual Base* Plus(const ColVector& left) const { return nullptr; }
    virtual Base* Plus(const Matrix& left) const { return nullptr; }

    virtual Base* Minus(const Base& right) const = 0;
    virtual Base* Minus(const Scalar& left) const { return nullptr; }
    virtual Base* Minus(const RowVector& left) const { return nullptr; }
    virtual Base* Minus(const ColVector& left) const { return nullptr; }
    virtual Base* Minus(const Matrix& left) const { return nullptr; }

    virtual Base* Mult(const Base& right) const = 0;
    virtual Base* Mult(const Scalar& left) const { return nullptr; }
    virtual Base* Mult(const RowVector& left) const { return nullptr; }
    virtual Base* Mult(const ColVector& left) const { return nullptr; }
    virtual Base* Mult(const Matrix& left) const { return nullptr; }

    virtual Base* Div(const Base& right) const = 0;
    virtual Base* Div(const Scalar& left) const { return nullptr; }
    virtual Base* Div(const RowVector& left) const { return nullptr; }
    virtual Base* Div(const ColVector& left) const { return nullptr; }
    virtual Base* Div(const Matrix& left) const { return nullptr; }
=======
    virtual Base* Minus(const Base& right) const = 0;
    virtual Base* Mult(const Base& right) const = 0;
    virtual Base* Div(const Base& right) const = 0;
>>>>>>> Stashed changes

    static Base* Create(TypeObjects type);
};

class Scalar : public Base {
    double data;
<<<<<<< Updated upstream
=======
    friend class RowVector;
    friend class ColVector;
    friend class Matrix;
protected:
    Base* Plus(const Scalar& left) const override;
    Base* Minus(const Scalar& left) const override;

    Base* Mult(const Scalar& left) const override;
    Base* Mult(const RowVector& left) const override;
    Base* Mult(const ColVector& left) const override;
    Base* Mult(const Matrix& left) const override;

    Base* Div(const Scalar& left) const override;
    Base* Div(const RowVector& left) const override;
    Base* Div(const ColVector& left) const override;
    Base* Div(const Matrix& left) const override;

>>>>>>> Stashed changes
public:
    using Base::Plus;
    using Base::Minus;
    using Base::Mult;
    using Base::Div;

    Scalar();
    TypeObjects Type() const override { return TypeScalar; }

    void Input() override;
    void Print() const override;
    int GetSize() const override;
    bool HasNumber(double number) const override;

<<<<<<< Updated upstream
    Base* Plus(const Base& right) const override;
    Base* Plus(const Scalar& left) const override;

    Base* Minus(const Base& right) const override;
    Base* Minus(const Scalar& left) const override;

    Base* Mult(const Base& right) const override;
    Base* Mult(const Scalar& left) const override;
    Base* Mult(const Matrix& left) const override;

    Base* Div(const Base& right) const override;
    Base* Div(const Scalar& left) const override;
    Base* Div(const Matrix& left) const override;
=======
    Base* Plus(const Base& right) const override { return right.Plus(*this); }
    Base* Minus(const Base& right) const override { return right.Minus(*this); }
    Base* Mult(const Base& right) const override { return right.Mult(*this); }
    Base* Div(const Base& right) const override { return right.Div(*this); }
>>>>>>> Stashed changes

    double Data() const { return data; }
    void SetData(double v) { data = v; }
};

class RowVector : public Base {
    std::vector<double> data;
<<<<<<< Updated upstream
=======
    friend class Scalar;
    friend class ColVector;
    friend class Matrix;
protected:
    Base* Plus(const RowVector& left) const override;
    Base* Minus(const RowVector& left) const override;

    Base* Mult(const Scalar& left) const override { return left.Mult(*this); }
    Base* Mult(const RowVector& left) const override;
    Base* Mult(const ColVector& left) const override;
    Base* Mult(const Matrix& left) const override;

>>>>>>> Stashed changes
public:
    using Base::Plus;
    using Base::Minus;
    using Base::Mult;
    using Base::Div;

    RowVector();
    TypeObjects Type() const override { return TypeRowVector; }

    void Input() override;
    void Print() const override;
    int GetSize() const override;
    bool HasNumber(double number) const override;

<<<<<<< Updated upstream
    Base* Plus(const Base& right) const override;
    Base* Plus(const RowVector& left) const override;

    Base* Minus(const Base& right) const override;
    Base* Minus(const RowVector& left) const override;

    Base* Mult(const Base& right) const override;
    Base* Mult(const Scalar& left) const override;
    Base* Mult(const RowVector& left) const override;
    Base* Mult(const ColVector& left) const override;

    Base* Div(const Base& right) const override;
=======
    Base* Plus(const Base& right) const override { return right.Plus(*this); }
    Base* Minus(const Base& right) const override { return right.Minus(*this); }
    Base* Mult(const Base& right) const override { return right.Mult(*this); }
    Base* Div(const Base& right) const override { return right.Div(*this); }
>>>>>>> Stashed changes

    int Cols() const { return (int)data.size(); }
    double At(int i) const { return data[i]; }
    void Resize(int c) { data.resize(c); }
    void SetAt(int i, double v) { data[i] = v; }
};

class ColVector : public Base {
    std::vector<double> data;
<<<<<<< Updated upstream
=======
    friend class Scalar;
    friend class RowVector;
    friend class Matrix;
protected:
    Base* Plus(const ColVector& left) const override;
    Base* Minus(const ColVector& left) const override;

    Base* Mult(const Scalar& left) const override { return left.Mult(*this); }
    Base* Mult(const RowVector& left) const override;
    Base* Mult(const ColVector& left) const override;
    Base* Mult(const Matrix& left) const override;

>>>>>>> Stashed changes
public:
    using Base::Plus;
    using Base::Minus;
    using Base::Mult;
    using Base::Div;

    ColVector();
    TypeObjects Type() const override { return TypeColVector; }

    void Input() override;
    void Print() const override;
    int GetSize() const override;
    bool HasNumber(double number) const override;

<<<<<<< Updated upstream
    Base* Plus(const Base& right) const override;
    Base* Plus(const ColVector& left) const override;

    Base* Minus(const Base& right) const override;
    Base* Minus(const ColVector& left) const override;

    Base* Mult(const Base& right) const override;
    Base* Mult(const Scalar& left) const override;
    Base* Mult(const RowVector& left) const override;
    Base* Mult(const ColVector& left) const override;

    Base* Div(const Base& right) const override;
=======
    Base* Plus(const Base& right) const override { return right.Plus(*this); }
    Base* Minus(const Base& right) const override { return right.Minus(*this); }
    Base* Mult(const Base& right) const override { return right.Mult(*this); }
    Base* Div(const Base& right) const override { return right.Div(*this); }
>>>>>>> Stashed changes

    int Rows() const { return (int)data.size(); }
    double At(int i) const { return data[i]; }
    void Resize(int r) { data.resize(r); }
    void SetAt(int i, double v) { data[i] = v; }
};

class Matrix : public Base {
    int rows, cols;
    std::vector<std::vector<double>> data;
<<<<<<< Updated upstream
=======
    friend class Scalar;
    friend class RowVector;
    friend class ColVector;
protected:
    Base* Plus(const Matrix& left) const override;
    Base* Minus(const Matrix& left) const override;

    Base* Mult(const Scalar& left) const override { return left.Mult(*this); }
    Base* Mult(const RowVector& left) const override;
    Base* Mult(const ColVector& left) const override;
    Base* Mult(const Matrix& left) const override;

>>>>>>> Stashed changes
public:
    using Base::Plus;
    using Base::Minus;
    using Base::Mult;
    using Base::Div;

    Matrix();
    TypeObjects Type() const override { return TypeMatrix; }

    void Input() override;
    void Print() const override;
    int GetSize() const override;
    bool HasNumber(double number) const override;

<<<<<<< Updated upstream
    Base* Plus(const Base& right) const override;
    Base* Plus(const Matrix& left) const override;

    Base* Minus(const Base& right) const override;
    Base* Minus(const Matrix& left) const override;

    Base* Mult(const Base& right) const override;
    Base* Mult(const Scalar& left) const override;
    Base* Mult(const Matrix& left) const override;

    Base* Div(const Base& right) const override;
=======
    Base* Plus(const Base& right) const override { return right.Plus(*this); }
    Base* Minus(const Base& right) const override { return right.Minus(*this); }
    Base* Mult(const Base& right) const override { return right.Mult(*this); }
    Base* Div(const Base& right) const override { return right.Div(*this); }
>>>>>>> Stashed changes

    int Rows() const { return rows; }
    int Cols() const { return cols; }
    double At(int i, int j) const { return data[i][j]; }
    void SetSize(int r, int c) {
        rows = r; cols = c;
        data.assign(r, std::vector<double>(c, 0.0));
    }
    void SetAt(int i, int j, double v) { data[i][j] = v; }
};

class SubjList : public List {
public:
    void Print();
    void SortBySize();
    void SearchNumber(double number);
    void Math(int idx1, int idx2, ArithmeticOperations op);
};

#endif
