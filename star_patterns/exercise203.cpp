// Print a number triangle where every number in a
// row is the row number itself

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
            cout << row << (c < row ? ' ' : '\n');
        }

    }

    return 0;
}
