// Check if a non-negative integer is a perfect square using integer arithmetic.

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

    long long low = 1;
    long long high = number;
    bool isPerfectSquare = (number == 0);
    while (low <= high)
    {
        long long middle = low + (high - low) / 2;
        if (middle == number / middle && number % middle == 0) {
            isPerfectSquare = true;
            break;
        }else if (middle <= number / middle) {
            low = middle + 1;
        }else{
            high = middle - 1;
        }
    }

    if (isPerfectSquare) {
        cout << number << " is a perfect square" << endl;
    }else{
        cout << number << " is not a perfect square" << endl;
    }

    return 0;
}
