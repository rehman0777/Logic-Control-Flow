// Print a solid square of stars with N rows and N
// columns.

#include <iostream>

using namespace std;

int main(){

    int rows, columns;

    cout << "Enter rows and columns: ";

    while (!(cin >> rows >> columns) || rows < 1 || columns < 1)
    {
        cout << "Invalid input!! Enter positive rows and columns: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    for (int row = 1; row <= rows; row++)
    {
        for (int column = 1; column <= columns; column++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
