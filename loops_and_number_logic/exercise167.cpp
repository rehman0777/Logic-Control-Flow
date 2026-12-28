// Check if a positive integer is an ugly number.

#include <iostream>

using namespace std;

int main(){

    long long number;

    cout << "Enter a positive integer: ";

    while (!(cin >> number) || number < 1)
    {
        cout << "Invalid input!! Enter a positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long remaining = number;
    while (remaining % 2 == 0)
    {
        remaining /= 2;
    }

    while (remaining % 3 == 0)
    {
        remaining /= 3;
    }

    while (remaining % 5 == 0)
    {
        remaining /= 5;
    }

    if (remaining == 1) {
        cout << number << " is an ugly number" << endl;
    }else{
        cout << number << " is not an ugly number" << endl;
    }

    return 0;
}
