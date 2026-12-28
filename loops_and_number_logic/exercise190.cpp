// Find the smallest non-negative integer whose digits multiply to a target.

#include <iostream>
#include <string>

using namespace std;

int main(){

    long long product;

    cout << "Enter a non-negative digit product: ";

    while (!(cin >> product) || product < 0)
    {
        cout << "Invalid input!! Enter a non-negative integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    if (product == 0) {
        cout << "Smallest number: 0" << endl;
        return 0;
    }

    if (product < 10) {
        cout << "Smallest number: " << product << endl;
        return 0;
    }

    string digits = "";

    for (int digit = 9; digit >= 2; digit--)

    {
        while (product % digit == 0)
        {
            digits += static_cast<char>('0' + digit);
            product /= digit;
        }
    }

    if (product != 1) {
        cout << "No such number exists" << endl;
    }else{
        cout << "Smallest number: ";

        for (int index = static_cast<int>(digits.length()) - 1; index >= 0; index--)

        {
            cout << digits[index];
        }

        cout << endl;
    }

    return 0;
}
