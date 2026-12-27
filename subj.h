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
public:
    Base() {}
    virtual ~Base() {}

    virtual TypeObjects Type() const = 0;

    virtual void Input() = 0;
    virtual void Print() = 0;
    virtual int GetSize() const = 0;
    virtual bool HasNumber(double number) const = 0;

    virtual Base* Plus(const Base* b) = 0;
    virtual Base* Minus(const Base* b) = 0;
    virtual Base* Mult(const Base* b) = 0;
    virtual Base* Div(const Base* b) = 0;

    static Base* Create(TypeObjects type);
};

class Scalar : public Base {
    double data;
public:
    Scalar();
    TypeObjects Type() const override { return TypeScalar; }

    void Input() override;
    void Print() override;
    int GetSize() const override;
    bool HasNumber(double number) const override;

    Base* Plus(const Base* b) override;
    Base* Minus(const Base* b) override;
    Base* Mult(const Base* b) override;
    Base* Div(const Base* b) override;

    double Data() const { return data; }
    void SetData(double v) { data = v; }
};

class RowVector : public Base {
    std::vector<double> data;
public:
    RowVector();
    TypeObjects Type() const override { return TypeRowVector; }

    void Input() override;
    void Print() override;
    int GetSize() const override;
    bool HasNumber(double number) const override;

    Base* Plus(const Base* b) override;
    Base* Minus(const Base* b) override;
    Base* Mult(const Base* b) override;
    Base* Div(const Base* b) override;

    int Cols() const { return (int)data.size(); }
    double At(int i) const { return data[i]; }
    void Resize(int c) { data.resize(c); }
    void SetAt(int i, double v) { data[i] = v; }
};

class ColVector : public Base {
    std::vector<double> data;
public:
    ColVector();
    TypeObjects Type() const override { return TypeColVector; }

    void Input() override;
    void Print() override;
    int GetSize() const override;
    bool HasNumber(double number) const override;

    Base* Plus(const Base* b) override;
    Base* Minus(const Base* b) override;
    Base* Mult(const Base* b) override;
    Base* Div(const Base* b) override;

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
    TypeObjects Type() const override { return TypeMatrix; }

    void Input() override;
    void Print() override;
    int GetSize() const override;
    bool HasNumber(double number) const override;

    Base* Plus(const Base* b) override;
    Base* Minus(const Base* b) override;
    Base* Mult(const Base* b) override;
    Base* Div(const Base* b) override;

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