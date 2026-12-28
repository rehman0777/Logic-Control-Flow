// Check if the sum and product of a number's digits are equal.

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

    long long temporary = number;
    long long digitSum = 0;
    long long digitProduct = 1;
    do {
        int digit = temporary % 10;
        digitSum += digit;
        digitProduct *= digit;
        temporary /= 10;
    } while (temporary > 0);
    if (digitSum == digitProduct) {
        cout << number << " is a spy number" << endl;
    }else{
        cout << number << " is not a spy number" << endl;
    }

    return 0;
}
