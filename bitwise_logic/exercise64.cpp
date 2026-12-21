// Swap the nibbles (4-bit halves) of an 8-bit value.

#include <iostream>
#include <cstdint>

using namespace std;

int main(){

    unsigned int number;

    cout << "Enter an 8-bit value (0 to 255): ";

    while (!(cin >> number) || number > 255)
    {
        cout << "Invalid number!! Enter a value from 0 to 255: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    uint8_t value = static_cast<uint8_t>(number);
    uint8_t swappedValue = static_cast<uint8_t>(((value & 0x0F) << 4) | ((value & 0xF0) >> 4));

    cout << "Value after swapping nibbles: " << static_cast<int>(swappedValue) << endl;

    return 0;
}
