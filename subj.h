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

class Base : public Item {
protected:
    TypeObjects type;
public:
    Base(TypeObjects t) : type(t) {}
    virtual ~Base() {}

    TypeObjects Type() const { return type; }

    void Input();
    void Print();
    int GetSize() const;
    bool HasNumber(double number) const;

    Base* Plus(const Base* b);
    Base* Minus(const Base* b);
    Base* Mult(const Base* b);
    Base* Div(const Base* b);

    static Base* Create(TypeObjects type);
};

class Scalar : public Base {
    double data;
public:
    Scalar();
    void Input();
    void Print();
    int GetSize() const;
    bool HasNumber(double number) const;

    Base* Plus(const Base* b);
    Base* Minus(const Base* b);
    Base* Mult(const Base* b);
    Base* Div(const Base* b);

    double Data() const { return data; }
    void SetData(double v) { data = v; }
};

class RowVector : public Base {
    std::vector<double> data;
public:
    RowVector();
    void Input();
    void Print();
    int GetSize() const;
    bool HasNumber(double number) const;

    Base* Plus(const Base* b);
    Base* Minus(const Base* b);
    Base* Mult(const Base* b);
    Base* Div(const Base* b);

    int Cols() const { return (int)data.size(); }
    double At(int i) const { return data[i]; }
    void Resize(int c) { data.resize(c); }
    void SetAt(int i, double v) { data[i] = v; }
};

class ColVector : public Base {
    std::vector<double> data;
public:
    ColVector();
    void Input();
    void Print();
    int GetSize() const;
    bool HasNumber(double number) const;

    Base* Plus(const Base* b);
    Base* Minus(const Base* b);
    Base* Mult(const Base* b);
    Base* Div(const Base* b);

    int Rows() const { return (int)data.size(); }
    double At(int i) const { return data[i]; }
    void Resize(int r) { data.resize(r); }
    void SetAt(int i, double v) { data[i] = v; }
};

class Matrix : public Base {
    int rows, cols;
    std::vector<std::vector<double>> data;
public:
    Matrix();
    void Input();
    void Print();
    int GetSize() const;
    bool HasNumber(double number) const;

    Base* Plus(const Base* b);
    Base* Minus(const Base* b);
    Base* Mult(const Base* b);
    Base* Div(const Base* b);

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
