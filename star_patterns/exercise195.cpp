// Print a right-aligned right-angled triangle of stars.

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

    for (int row = 1; row <= height; row++)
    {
        for (int space = 1; space <= height - row; space++)
        {
            cout << " ";
        }
        for (int star = 1; star <= row; star++)
        {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
