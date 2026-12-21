// Check if a number is divisible by 4 using only its last two digits.

#include <iostream>
#include <cstdlib>

using namespace std;

int main(){

    long long number;

    cout << "Enter an integer: ";
    cin >> number;

    long long lastTwoDigits = llabs(number) % 100;

    if (lastTwoDigits % 4 == 0) {
        cout << number << " is divisible by 4" << endl;
    }else{
        cout << number << " is not divisible by 4" << endl;
    }

    return 0;
}
