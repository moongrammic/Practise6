#ifndef SQUAREMATRIX_H
#define SQUAREMATRIX_H

#include "Matrix.h"
#include <cmath>

class SquareMatrix : public Matrix {
public:
    SquareMatrix(int n) : Matrix(n, n) {}

    int getDeterminant() const;
    bool isSymmetric() const;
    SquareMatrix power(int p) const;
};

#endif