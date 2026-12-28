// Count set bits using Brian Kernighan's algorithm.

#include <iostream>
#include <cstdint>

using namespace std;

int main(){

    long long input;

    cout << "Enter a non-negative 32-bit integer: ";

    while (!(cin >> input) || input < 0 || input > UINT32_MAX)
    {
        cout << "Invalid input!! Enter a value from 0 to 4294967295: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    uint32_t number = static_cast<uint32_t>(input);
    int bitCount = 0;
    while (number != 0)
    {
        number = number & (number - 1);
        bitCount++;
    }
    cout << "Set bits: " << bitCount << endl;

    return 0;
}
