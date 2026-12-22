// Compute the factorial of a non-negative integer using an iterative loop.

#include <iostream>

using namespace std;

int main(){

    int number;

    cout << "Enter a non-negative integer (up to 20): ";

    while (!(cin >> number) || number < 0 || number > 20)
    {
        cout << "Invalid number!! Enter a number from 0 to 20: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    unsigned long long factorial = 1;

    for (int count = 2; count <= number; count++)
    {
        factorial *= count;
    }

    cout << number << "! = " << factorial << endl;

    return 0;
}



