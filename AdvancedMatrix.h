#pragma once
#include "Matrix2D.h"
#include<iostream>
using namespace std;

class AdvancedMatrix : public Matrix2D
{

public:
    AdvancedMatrix(int r = 0, int c = 0);
    int sumOfPrime();
    int determinant();
    double spectralNorm();

};