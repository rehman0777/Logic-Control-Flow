// Check whether an integer has alternating bits in binary representation.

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

    unsigned int xorValue = number ^ (number >> 1);
    bool hasAlternatingBits = (xorValue & (xorValue + 1)) == 0;

    if (hasAlternatingBits) {
        cout << number << " has alternating bits" << endl;
    }else{
        cout << number << " does not have alternating bits" << endl;
    }

    return 0;
}
