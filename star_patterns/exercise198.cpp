// Print a centered inverted pyramid of stars.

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

    for (int row = height; row >= 1; row--)
    {
        for (int space = 1; space <= height - row; space++)
        {
            cout << " ";
        }
        for (int star = 1; star <= 2 * row - 1; star++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
