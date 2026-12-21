// Unpack R, G, B, and A channels from a 32-bit RGBA integer.

#include <iostream>
#include <cstdint>

using namespace std;

int main(){

    unsigned long long inputValue;

    cout << "Enter a packed RGBA value: ";

    while (!(cin >> inputValue) || inputValue > 0xFFFFFFFFULL)
    {
        cout << "Invalid value!! Enter a number from 0 to 4294967295: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    uint32_t rgba = static_cast<uint32_t>(inputValue);
    uint8_t red = static_cast<uint8_t>((rgba >> 24) & 0xFF);
    uint8_t green = static_cast<uint8_t>((rgba >> 16) & 0xFF);
    uint8_t blue = static_cast<uint8_t>((rgba >> 8) & 0xFF);
    uint8_t alpha = static_cast<uint8_t>(rgba & 0xFF);

    cout << "Red: " << static_cast<int>(red) << endl;
    cout << "Green: " << static_cast<int>(green) << endl;
    cout << "Blue: " << static_cast<int>(blue) << endl;
    cout << "Alpha: " << static_cast<int>(alpha) << endl;

    return 0;
}
