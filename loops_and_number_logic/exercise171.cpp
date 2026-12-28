// Convert a binary string to a decimal integer.

#include <iostream>
#include <string>
#include <climits>

using namespace std;

int main(){

    string binary;

    cout << "Enter a binary number: ";
    cin >> binary;
    unsigned long long decimal = 0;
    for (char digit : binary)
    {
        if (digit != '0' && digit != '1') {
            cout << "Invalid binary number" << endl;
            return 0;
        }
        unsigned int value = digit - '0';
        if (decimal > (ULLONG_MAX - value) / 2) {
            cout << "Number is too large to store" << endl;
            return 0;
        }
        decimal = decimal * 2 + value;
    }
    cout << "Decimal: " << decimal << endl;

    return 0;
}
