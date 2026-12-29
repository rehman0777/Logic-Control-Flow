// Print a hollow square of stars (stars only on the border, spaces inside).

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
            if (row == 1 || row == rows || column == 1 || column == columns) {
                cout << "*";
            }else{
                cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}
