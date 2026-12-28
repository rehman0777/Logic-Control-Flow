// Check if a positive integer is a Harshad number.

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

    long long temporary = number;
    int digitSum = 0;
    while (temporary > 0)
    {
        digitSum += temporary % 10;
        temporary /= 10;
    }

    if (number % digitSum == 0) {
        cout << number << " is a Harshad number" << endl;
    }else{
        cout << number << " is not a Harshad number" << endl;
    }

    return 0;
}
