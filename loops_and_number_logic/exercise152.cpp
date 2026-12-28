// Check if a non-negative integer is an Armstrong number.

#include <iostream>
#include <climits>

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
    int digitCount = 0;
    do {
        digitCount++;
        temporary /= 10;
    } while (temporary > 0);

    temporary = number;
    long long sum = 0;
    bool tooLarge = false;
    do {
        int digit = temporary % 10;
        long long digitPower = 1;
        for (int count = 0; count < digitCount; count++)
        {
            if (digit != 0 && digitPower > LLONG_MAX / digit) {
                tooLarge = true;
                break;
            }
            digitPower *= digit;
        }
        if (tooLarge || digitPower > number - sum) {
            tooLarge = true;
            break;
        }
        sum += digitPower;
        temporary /= 10;
    } while (temporary > 0);
    if (!tooLarge && sum == number) {
        cout << number << " is an Armstrong number" << endl;
    }else{
        cout << number << " is not an Armstrong number" << endl;
    }

    return 0;
}
