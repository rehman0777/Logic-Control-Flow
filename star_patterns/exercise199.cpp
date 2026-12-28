// Print a full diamond of stars with height 2N - 1.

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
        for (int star = 1; star <= 2 * row - 1; star++)
        {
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
        for (int star = 1; star <= 2 * row - 1; star++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
