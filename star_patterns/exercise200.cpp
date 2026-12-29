// Print a hollow diamond of stars with height 2N - 1.

#include <iostream>

using namespace std;

int main(){

    int size;

    cout << "Enter diamond size N: ";

    while (!(cin >> size) || size < 1)
    {
        cout << "Invalid input!! Enter a positive size: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }



    for (int row = 1; row <= size; row++)
    {
        for (int space = 1; space <= size - row; space++)
        {
            cout << " ";
        }
        cout << "*";
        if (row > 1) {
            for (int space = 1; space <= 2 * row - 3; space++)
            {
                cout << " ";
            }
            cout << "*";
        }
        cout << endl;
    }

    for (int row = size - 1; row >= 1; row--)
    {
        for (int space = 1; space <= size - row; space++)
        {
            cout << " ";
        }
        cout << "*";
        if (row > 1) {
            for (int space = 1; space <= 2 * row - 3; space++)
            {
                cout << " ";
            }
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
