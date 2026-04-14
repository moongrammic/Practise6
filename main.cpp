#include <iostream>
#include "SquareMatrix.h"

int main() {
    std::cout << "--- Base Matrix (Default 2x2) ---" << std::endl;
    Matrix m1;
    std::cout << m1 << std::endl;

    std::cout << "--- Random 3x3 Square Matrix ---" << std::endl;
    SquareMatrix m2(3);
    std::cout << m2;
    std::cout << "Max element: " << m2.getMaxElement() << std::endl;
    std::cout << "Is symmetric: " << (m2.isSymmetric() ? "Yes" : "No") << std::endl;

    return 0;
}