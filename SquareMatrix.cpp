#include "SquareMatrix.h"

int SquareMatrix::getDeterminant() const {
    if (rows == 1) return data[0][0];
    if (rows == 2) return data[0][0] * data[1][1] - data[0][1] * data[1][0];
    // Для краткости приведена база, для N > 2 обычно используется декомпозиция
    return 0; 
}

bool SquareMatrix::isSymmetric() const {
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < i; ++j)
            if (data[i][j] != data[j][i]) return false;
    return true;
}