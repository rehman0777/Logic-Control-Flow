// Reverse the bits of a 32-bit unsigned integer.

#include <iostream>
#include <cstdint>

using namespace std;

int main(){

    long long input;

    cout << "Enter a 32-bit unsigned integer: ";

    while (!(cin >> input) || input < 0 || input > UINT32_MAX)
    {
        cout << "Invalid input!! Enter a value from 0 to 4294967295: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    uint32_t number = static_cast<uint32_t>(input);
    uint32_t reversed = 0;
    for (int count = 0; count < 32; count++)
    {
        reversed = (reversed << 1) | (number & 1U);
        number >>= 1;
    }
    cout << "Value after reversing bits: " << reversed << endl;

    return 0;
}
