#include "Matrix.h"
#include <random>
#include <ctime>

Matrix::Matrix() : rows(2), cols(2), data(2, std::vector<int>(2, 0)) {}

Matrix::Matrix(int r, int c) : rows(r), cols(c), data(r, std::vector<int>(c)) {
    static bool seeded = false;
    if (!seeded) { srand(time(0)); seeded = true; }
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j)
            data[i][j] = rand() % 100;
}

Matrix::~Matrix() {}

int Matrix::getMaxElement() const {
    int maxVal = data[0][0];
    for (const auto& row : data)
        for (int val : row)
            if (val > maxVal) maxVal = val;
    return maxVal;
}

Matrix Matrix::operator+(const Matrix& other) const {
    Matrix result(rows, cols);
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j)
            result.data[i][j] = data[i][j] + other.data[i][j];
    return result;
}

Matrix Matrix::operator*(const Matrix& other) const {
    Matrix result(rows, other.cols);
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < other.cols; ++j) {
            result.data[i][j] = 0;
            for (int k = 0; k < cols; ++k)
                result.data[i][j] += data[i][k] * other.data[k][j];
        }
    return result;
}

std::ostream& operator<<(std::ostream& os, const Matrix& m) {
    for (int i = 0; i < m.rows; ++i) {
        for (int j = 0; j < m.cols; ++j) os << m.data[i][j] << "\t";
        os << std::endl;
    }
    return os;
}