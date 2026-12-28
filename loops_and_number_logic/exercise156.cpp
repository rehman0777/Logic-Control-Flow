// Check if a non-negative integer is a strong number.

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
    long long sum = 0;
    do {
        int digit = temporary % 10;
        int factorial = 1;
        for (int count = 2; count <= digit; count++)
        {
            factorial *= count;
        }
        sum += factorial;
        temporary /= 10;
    } while (temporary > 0);
    if (sum == number) {
        cout << number << " is a strong number" << endl;
    }else{
        cout << number << " is not a strong number" << endl;
    }

    return 0;
}
