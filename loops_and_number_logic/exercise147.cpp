// Print all prime numbers between 1 and N.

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

    cout << "Prime numbers: ";
    for (int candidate = 2; candidate <= number; candidate++)
    {
        bool isPrime = true;
        for (int divisor = 2; divisor <= candidate / divisor; divisor++)
        {
            if (candidate % divisor == 0) {
                isPrime = false;
                break;
            }
        }
        if (isPrime) {
            cout << candidate << " ";
        }
    }
    cout << endl;

    return 0;
}
