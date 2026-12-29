// Print a centered star pyramid of N rows.

#include <iostream>

using namespace std;

int main(){

    int height;

    cout << "Enter pyramid height: ";

    while (!(cin >> height) || height < 1)
    {
        cout << "Invalid input!! Enter a positive height: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    for(int row = 1; row <= height; row++){

        for(int sp = 1; sp <= height - row; sp++){
            cout << " ";
        }
        for(int st = 1; st <= 2 * row - 1; st++){
            cout <<  "*";
        }

        cout << endl;
    }

    return 0;
}
