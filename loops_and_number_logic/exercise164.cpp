// Compute the digital root in O(1) time using modulo 9.

#include <iostream>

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

    long long digitalRoot = 0;
    if (number > 0) {
        digitalRoot = 1 + (number - 1) % 9;
    }
    cout << "Digital root: " << digitalRoot << endl;

    return 0;
}
