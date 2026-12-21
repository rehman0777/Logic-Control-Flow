// Calculate the sum of cubes of the first N natural numbers.

#include <iostream>

using namespace std;

int main(){

    long long number;

    cout << "Enter N: ";

    while (!(cin >> number) || number < 1)
    {
        cout << "Invalid number!! Enter a positive number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long naturalNumbersSum;

    if (number % 2 == 0) {
        naturalNumbersSum = (number / 2) * (number + 1);
    }else{
        naturalNumbersSum = number * ((number + 1) / 2);
    }

    long long sumOfCubes = naturalNumbersSum * naturalNumbersSum;

    cout << "Sum of cubes: " << sumOfCubes << endl;

    return 0;
}
