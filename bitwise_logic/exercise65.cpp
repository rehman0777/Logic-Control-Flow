// Pack four 8-bit RGBA color channels into one 32-bit integer.

#include <iostream>
#include <cstdint>

using namespace std;

int main(){

    unsigned int red;
    unsigned int green;
    unsigned int blue;
    unsigned int alpha;

    cout << "Enter R G B A values (0 to 255): ";

    while (!(cin >> red >> green >> blue >> alpha) || red > 255 || green > 255 || blue > 255 || alpha > 255)
    {
        cout << "Invalid value!! Enter R G B A values from 0 to 255: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    uint32_t rgba = (static_cast<uint32_t>(red) << 24) |
                    (static_cast<uint32_t>(green) << 16) |
                    (static_cast<uint32_t>(blue) << 8) |
                    static_cast<uint32_t>(alpha);

    cout << "Packed RGBA value: " << rgba << endl;

    return 0;
}
