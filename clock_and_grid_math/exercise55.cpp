// Convert a 2D matrix coordinate into a 1D array index.

#include <iostream>

using namespace std;

int main(){

    long long row;
    long long column;
    long long width;

    cout << "Enter row, column, and grid width: ";

    while (!(cin >> row >> column >> width) || row < 0 || column < 0 || width <= 0 || column >= width)
    {
        cout << "Invalid input!! Enter a valid row, column, and positive width: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long index = row * width + column;

    cout << "1D array index: " << index << endl;

    return 0;
}
