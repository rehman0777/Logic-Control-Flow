// Print a formatted multiplication table using stream manipulators.

#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    cout << setfill(' ') << setw(5) << "x";

    for (int column = 1; column <= 10; column++)
    {
        cout << setw(5) << column;
    }

    cout << endl;
    cout << setfill('-') << setw(56) << "" << endl;
    cout << setfill(' ');

    for (int row = 1; row <= 10; row++)
    {
        cout << setw(5) << row;

        for (int column = 1; column <= 10; column++)
        {
            cout << setw(5) << row * column;
        }

        cout << endl;
    }

    return 0;
}
