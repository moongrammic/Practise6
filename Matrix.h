#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <vector>

class Matrix {
protected:
    int rows, cols;
    std::vector<std::vector<int>> data;

public:
    Matrix(); // 2x2 нулевая
    Matrix(int r, int c); // rxc со случайными числами
    virtual ~Matrix();

    int getMaxElement() const;

    // Перегрузка операторов
    Matrix operator+(const Matrix& other) const;
    Matrix operator-(const Matrix& other) const;
    Matrix operator*(int scalar) const;
    Matrix operator*(const Matrix& other) const;
    Matrix& operator=(const Matrix& other);
    bool operator==(const Matrix& other) const;

    friend std::ostream& operator<<(std::ostream& os, const Matrix& m);
    friend std::istream& operator>>(std::istream& is, Matrix& m);
};

#endif