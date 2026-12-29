// Print a number pyramid that goes up then back
// down on each row.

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

        for(int space = 1; space <= num - row; space++){
            cout << " ";
        }
        for (int c = 1; c <= row; c++) {
            cout << c;
        }

        for (int c = row - 1; c >= 1; c--) {
            cout << c;
        }

        cout << endl;
    }

    return 0;
}
