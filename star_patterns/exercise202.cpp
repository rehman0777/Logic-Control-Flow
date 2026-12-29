//Print a left-side right triangle of stars (1 star in row
// 1, 2 in row 2, up to N ).

#include <iostream>

using namespace std;

int main(){

    int num;

    cout << "Enter an positive number: ";

    while (!(cin >> num) || num < 1)
    {
        cout << "Invalid input!! Enter a positive number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    for(int row = 1; row <= num; row++){

        for(int c = 1; c <= row; c++){
            cout << c << (c < row ? ' ' : '\n');
        }

        // cout << endl;
    }

    return 0;
}
