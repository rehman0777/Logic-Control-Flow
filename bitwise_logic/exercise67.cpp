// Check if an integer is an exact power of 4 using bitwise operations.

#include <iostream>

using namespace std;

int main(){

    unsigned int number;

    cout << "Enter a positive integer: ";

    while (!(cin >> number) || number == 0)
    {
        cout << "Invalid number!! Enter a positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    bool isPowerOfTwo = (number & (number - 1)) == 0;
    bool setBitIsInOddPosition = (number & 0x55555555U) != 0;

    if (isPowerOfTwo && setBitIsInOddPosition) {
        cout << number << " is a power of 4" << endl;
    }else{
        cout << number << " is not a power of 4" << endl;
    }

    return 0;
}
