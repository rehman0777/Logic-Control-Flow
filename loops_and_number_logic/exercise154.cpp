// Check if a positive integer is a perfect number.

#include <iostream>

using namespace std;

int main(){

    int number;

    cout << "Enter a positive integer: ";

    while (!(cin >> number) || number < 1)
    {
        cout << "Invalid input!! Enter a positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long sum = 0;
    for (int divisor = 1; divisor <= number / 2; divisor++)
    {
        if (number % divisor == 0) {
            sum += divisor;
        }
    }

    if (sum == number) {
        cout << number << " is a perfect number" << endl;
    }else{
        cout << number << " is not a perfect number" << endl;
    }

    return 0;
}
