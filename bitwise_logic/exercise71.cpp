// Determine the position of the only set bit in a power-of-2 integer.

#include <iostream>

using namespace std;

int main(){

    unsigned int number;

    cout << "Enter a positive power-of-2 number: ";

    while (!(cin >> number) || number == 0 || (number & (number - 1)) != 0)
    {
        cout << "Invalid number!! Enter a positive power-of-2 number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    int position = 1;

    while (number > 1)
    {
        number >>= 1;
        position++;
    }

    cout << "Set bit position from right: " << position << endl;

    return 0;
}
