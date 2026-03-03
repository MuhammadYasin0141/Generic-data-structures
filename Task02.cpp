#include <iostream>
#include "Matrix2D.h"

int main() {

    Matrix2D matrix(3, 3);
    matrix.insertAt(0, 0, 1);
    matrix.insertAt(0, 1, 2);
    matrix.insertAt(0, 2, 3);
    matrix.insertAt(1, 0, 4);
    matrix.insertAt(1, 1, 5);
    matrix.insertAt(1, 2, 6);
    matrix.insertAt(2, 0, 7);
    matrix.insertAt(2, 1, 8);
    matrix.insertAt(2, 2, 9);

    std::cout << "Matrix: " << std::endl;
    matrix.display();

    std::cout << "Rows: " << matrix.getRows() << std::endl;
    std::cout << "Cols: " << matrix.getCols() << std::endl;

    std::cout << "Element at (1,1): " << matrix.getElement(1, 1) << std::endl;

    return 0;
}