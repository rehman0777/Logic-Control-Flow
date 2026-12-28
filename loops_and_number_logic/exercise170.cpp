// Convert a non-negative decimal integer to binary.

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

    string binary = "";

    do {
        int remainder = number % 2;
        binary += static_cast<char>('0' + remainder);
        number /= 2;
    } while (number > 0);

    cout << "Binary: ";

    for (int index = static_cast<int>(binary.length()) - 1; index >= 0; index--)

    {
        cout << binary[index];
    }

    cout << endl;

    return 0;
}
