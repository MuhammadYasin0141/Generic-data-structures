#include <iostream>
#include "Matrix2D.h"
using namespace std;

Matrix2D::Matrix2D(int r, int c) {
    rows = r;
    cols = c;
    arr = nullptr;
    if (rows > 0 && cols > 0) {
        arr = new int* [rows];
        for (int i = 0; i < rows; ++i) {
            arr[i] = new int[cols]();
        }
    }
}

Matrix2D::Matrix2D(const Matrix2D& other) {
    rows = other.rows;
    cols = other.cols;
    arr = nullptr;
    if (rows > 0 && cols > 0) {
        arr = new int* [rows];
        for (int i = 0; i < rows; ++i) {
            arr[i] = new int[cols];
            for (int j = 0; j < cols; ++j) {
                arr[i][j] = other.arr[i][j];
            }
        }
    }
}

Matrix2D::~Matrix2D() {
    if (arr != nullptr) {
        for (int i = 0; i < rows; ++i) {
            delete[] arr[i];
        }
        delete[] arr;
    }
}

bool Matrix2D::empty() {
    return rows == 0 || cols == 0;
}

bool Matrix2D::full() {
    if (arr == nullptr) return false;
    for (int i = 0; i < rows; ++i) {
        if (arr[i] == nullptr) return false;
    }
    return true;
}

int Matrix2D::getRows() {
    return rows;
}

int Matrix2D::getCols() {
    return cols;
}

bool Matrix2D::insertAt(int r, int c, int value) {
    if (r < 0 || r >= rows || c < 0 || c >= cols) {
        return false;
    }
    arr[r][c] = value;
    return true;
}

int Matrix2D::getElement(int r, int c) {
    if (r < 0 || r >= rows || c < 0 || c >= cols) {
         cerr << "Index out of bounds" <<  endl;
        return -1;
    }
    return arr[r][c];
}

void Matrix2D::display() 
{

    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
             cout << arr[i][j] << " ";
        }
         cout <<  endl;
    }
}