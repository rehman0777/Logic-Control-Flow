// Compute the XOR of all numbers from 1 to N in O(1) time.

#include <iostream>

using namespace std;

int main(){

    unsigned long long number;

    cout << "Enter N: ";
    cin >> number;

    unsigned long long xorValue;

    switch (number % 4)
    {
        case 0:
            xorValue = number;
            break;
        case 1:
            xorValue = 1;
            break;
        case 2:
            xorValue = number + 1;
            break;
        default:
            xorValue = 0;
    }

    cout << "XOR from 1 to " << number << ": " << xorValue << endl;

    return 0;
}
