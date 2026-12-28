// Compute the digital root by repeatedly summing digits.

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

    while (number >= 10)
    {
        long long digitSum = 0;
        while (number > 0)
        {
            digitSum += number % 10;
            number /= 10;
        }
        number = digitSum;
    }
    cout << "Digital root: " << number << endl;

    return 0;
}
