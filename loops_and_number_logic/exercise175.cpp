// Find the integer square root using binary search.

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
    long long squareRoot = 0;
    while (low <= high)
    {
        long long middle = low + (high - low) / 2;
        if (middle <= number / middle) {
            squareRoot = middle;
            low = middle + 1;
        }else{
            high = middle - 1;
        }
    }
    cout << "Integer square root: " << squareRoot << endl;

    return 0;
}
