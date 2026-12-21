// Check if an M x N board can be tiled with 2 x 1 dominoes.

#include <iostream>

using namespace std;

int main(){

    long long rows;
    long long columns;

    cout << "Enter board rows and columns: ";

    while (!(cin >> rows >> columns) || rows <= 0 || columns <= 0)
    {
        cout << "Invalid size!! Enter positive rows and columns: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long totalSquares = rows * columns;

    if (totalSquares % 2 == 0) {
        cout << "Board can be tiled completely" << endl;
        cout << "Maximum domino count: " << totalSquares / 2 << endl;
    }else{
        cout << "Board cannot be tiled completely" << endl;
        cout << "Maximum domino count: " << totalSquares / 2 << endl;
    }

    return 0;
}
