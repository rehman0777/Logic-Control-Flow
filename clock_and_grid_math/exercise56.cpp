// Convert a 1D array index back into 2D matrix coordinates.

#include <iostream>

using namespace std;

int main(){

    long long index;
    long long width;

    cout << "Enter array index and grid width: ";

    while (!(cin >> index >> width) || index < 0 || width <= 0)
    {
        cout << "Invalid input!! Enter a non-negative index and positive width: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long row = index / width;
    long long column = index % width;

    cout << "Row: " << row << endl;
    cout << "Column: " << column << endl;

    return 0;
}
