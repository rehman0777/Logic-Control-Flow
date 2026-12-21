// Print 1 to N with a for loop and N down to 1 with a while loop.

#include <iostream>

using namespace std;

int main(){

    int number;

    cout << "Enter N: ";

    while (!(cin >> number) || number < 1)
    {
        cout << "Invalid number!! Enter a positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    cout << "Numbers from 1 to " << number << ": ";

    for (int count = 1; count <= number; count++)
    {
        cout << count << " ";
    }

    cout << endl;
    cout << "Numbers from " << number << " to 1: ";

    while (number >= 1)
    {
        cout << number << " ";
        number--;
    }

    cout << endl;

    return 0;
}
