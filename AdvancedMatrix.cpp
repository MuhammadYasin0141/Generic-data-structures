#include "AdvancedMatrix.h"

AdvancedMatrix::AdvancedMatrix(int r, int c) : Matrix2D(r, c)
{



}

int AdvancedMatrix::sumOfPrime()
{
    int sum = 0;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            int num = arr[i][j];
            if (num < 2)
                continue;

            bool prime = true;
            for (int k = 2; k * k <= num; k++)
            {
                if (num % k == 0)
                {
                    prime = false;
                    break;
                }
            }

            if (prime)
                sum += num;
        }
    }

    return sum;
}

int AdvancedMatrix::determinant()
{
    if (rows != cols)
        return 0;

    if (rows == 2)
        return arr[0][0] * arr[1][1] - arr[0][1] * arr[1][0];

    if (rows == 3)
    {
        int det = 0;
        det = arr[0][0] * (arr[1][1] * arr[2][2] - arr[1][2] * arr[2][1])
            - arr[0][1] * (arr[1][0] * arr[2][2] - arr[1][2] * arr[2][0])
            + arr[0][2] * (arr[1][0] * arr[2][1] - arr[1][1] * arr[2][0]);
        return det;
    }

    return 0;
}

double AdvancedMatrix::spectralNorm()
{
    double sum = 0;

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            sum += arr[i][j] * arr[i][j];

    if (sum == 0)
        return 0;

    double x = sum;
    double root = sum;

    for (int i = 0; i < 20; i++)
        root = 0.5 * (root + x / root);

    return root;
}