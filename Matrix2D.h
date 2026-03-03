#pragma once
class Matrix2D 
{
private:

    int rows;
    int cols;
    int** arr;

public:

    Matrix2D(int r = 0, int c = 0);
    Matrix2D(const Matrix2D& other);
    ~Matrix2D();

    bool empty();
    bool full();
    int getRows();
    int getCols();
    bool insertAt(int r, int c, int value);
    int getElement(int r, int c);
    void display();

};
