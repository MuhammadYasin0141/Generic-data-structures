#include "AdvancedMatrix.h"

int main()
{
    int r, c;
    cout << "Enter rows: " << endl;
    cin >> r;
    cout << "Enter cols: " << endl;
    cin >> c;

    AdvancedMatrix m(r, c);

    int choice;

    do
    {
        cout << "1. Insert Element" << endl;
        cout << "2. Display Matrix" << endl;
        cout << "3. Sum of Prime Numbers" << endl;
        cout << "4. Determinant" << endl;
        cout << "5. Spectral Norm" << endl;
        cout << "0. Exit" << endl;
        cin >> choice;

        if (choice == 1)
        {
            int i, j, val;
            cout << "Row index: " << endl;
            cin >> i;
            cout << "Col index: " << endl;
            cin >> j;
            cout << "Value: " << endl;
            cin >> val;

            if (!m.insertAt(i, j, val))
                cout << "Invalid Index" << endl;
        }
        else if (choice == 2)
            m.display();
        else if (choice == 3)
            cout << m.sumOfPrime() << endl;
        else if (choice == 4)
            cout << m.determinant() << endl;
        else if (choice == 5)
            cout << m.spectralNorm() << endl;

    } while (choice != 0);

    return 0;
}