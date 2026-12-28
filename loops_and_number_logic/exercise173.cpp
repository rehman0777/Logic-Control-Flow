// Convert a hexadecimal string to decimal.

#include <iostream>
#include <string>
#include <cctype>
#include <climits>

using namespace std;

int main(){

    string hexadecimal;

    cout << "Enter a hexadecimal number: ";
    cin >> hexadecimal;
    unsigned long long decimal = 0;
    for (char character : hexadecimal)
    {
        char digit = toupper(static_cast<unsigned char>(character));
        int value;
        if (digit >= '0' && digit <= '9') {
            value = digit - '0';
        }else if (digit >= 'A' && digit <= 'F') {
            value = digit - 'A' + 10;
        }else{
            cout << "Invalid hexadecimal number" << endl;
            return 0;
        }
        if (decimal > (ULLONG_MAX - value) / 16) {
            cout << "Number is too large to store" << endl;
            return 0;
        }
        decimal = decimal * 16 + value;
    }
    cout << "Decimal: " << decimal << endl;

    return 0;
}
