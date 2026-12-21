// Calculate the sum of the first N natural numbers in O(1) time.

#include <iostream>

using namespace std;

int main(){

    long long number;

    cout << "Enter N (up to 1000000000): ";

    while (!(cin >> number) || number < 1 || number > 1000000000)
    {
        cout << "Invalid number!! Enter N from 1 to 1000000000: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long sum;

    if (number % 2 == 0) {
        sum = (number / 2) * (number + 1);
    }else{
        sum = number * ((number + 1) / 2);
    }

    cout << "Sum of first " << number << " natural numbers: " << sum << endl;

    return 0;
}
