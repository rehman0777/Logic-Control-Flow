// Convert a decimal integer to octal and hexadecimal manually.

#include <iostream>
#include <string>

using namespace std;

int main(){

    long long number;

    cout << "Enter a non-negative integer: ";

    while (!(cin >> number) || number < 0)
    {
        cout << "Invalid input!! Enter a non-negative integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    string octal = "";
    string hexadecimal = "";
    string hexDigits = "0123456789ABCDEF";
    long long temporary = number;
    do {
        int remainder = temporary % 8;
        octal += static_cast<char>('0' + remainder);
        temporary /= 8;
    } while (temporary > 0);
    temporary = number;
    do {
        int remainder = temporary % 16;
        hexadecimal += hexDigits[remainder];
        temporary /= 16;
    } while (temporary > 0);
    cout << "Octal: ";

    for (int index = static_cast<int>(octal.length()) - 1; index >= 0; index--)

    {
        cout << octal[index];
    }

    cout << endl;
    cout << "Hexadecimal: ";

    for (int index = static_cast<int>(hexadecimal.length()) - 1; index >= 0; index--)

    {
        cout << hexadecimal[index];
    }

    cout << endl;

    return 0;
}
