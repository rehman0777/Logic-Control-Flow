// Print all Armstrong numbers from 1 to 100000.

#include <iostream>

using namespace std;

int main(){

    cout << "Armstrong numbers: ";
    for (int number = 1; number <= 100000; number++)
    {
        int temporary = number;
        int digitCount = 0;
        while (temporary > 0)
        {
            digitCount++;
            temporary /= 10;
        }
        temporary = number;
        int sum = 0;
        while (temporary > 0)
        {
            int digit = temporary % 10;
            int digitPower = 1;
            for (int count = 0; count < digitCount; count++)
            {
                digitPower *= digit;
            }
            sum += digitPower;
            temporary /= 10;
        }
        if (sum == number) {
            cout << number << " ";
        }
    }
    cout << endl;

    return 0;
}
