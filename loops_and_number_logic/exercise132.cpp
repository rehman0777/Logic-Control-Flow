// Print even and odd numbers in a range and compute separate sums.

#include <iostream>

using namespace std;

int main(){

    long long left;
    long long right;
    long long evenSum = 0;
    long long oddSum = 0;

    cout << "Enter range L and R: ";

    while (!(cin >> left >> right) || left > right)
    {
        cout << "Invalid range!! Enter L less than or equal t12o R: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    cout << "Even numbers: ";

    for (long long number = left; number <= right; number++)
    {
        if (number % 2 == 0) {
            cout << number << " ";
            evenSum += number;
        }
    }

    cout << endl;
    cout << "Odd numbers: ";

    for (long long number = left; number <= right; number++)
    {
        if (number % 2 != 0) {
            cout << number << " ";
            oddSum += number;
        }
    }

    cout << endl;
    cout << "Sum of even numbers: " << evenSum << endl;
    cout << "Sum of odd numbers: " << oddSum << endl;

    return 0;
}
