//Reverse an integer of arbitrary length (guarding against 32-bit signed integer Overflow Guard
// overflow)


#include <iostream>
#include <climits>

using namespace std;

int reverseInteger(int n) {
    int revNum = 0;

    while (n != 0) {
        int digit = n % 10;
        n = n / 10;

        if (revNum > INT_MAX / 10 || (revNum == INT_MAX / 10 && digit > 7)) {
            return 0;
        }

        if (revNum < INT_MIN / 10 || (revNum == INT_MIN / 10 && digit < -8)) {
            return 0;
        }

        revNum = (revNum * 10) + digit;
    }

    return revNum;
}

int main() {
    int num; 

    cout << "Enter an integer: ";
    while (!(cin >> num)) {
        cout << "Invalid input!! Enter a valid 32-bit integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    cout << reverseInteger(num) << endl;

    return 0;
}