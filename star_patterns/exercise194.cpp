// Print an inverted left-aligned triangle of stars.

#include <iostream>

using namespace std;

int main(){

    int height;

    cout << "Enter triangle height: ";

    while (!(cin >> height) || height < 1)
    {
        cout << "Invalid input!! Enter a positive height: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    for (int row = height; row >= 1; row--)
    {
        for (int column = 1; column <= row; column++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
