// Print a Collatz sequence and count its steps to reach 1.

#include <iostream>
#include <climits>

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

    long long steps = 0;
    cout << "Collatz sequence: " << number;
    while (number != 1)
    {
        if (number % 2 == 0) {
            number /= 2;
        }else{
            if (number > (LLONG_MAX - 1) / 3) {
                cout << "\nNext value is too large to store" << endl;
                return 0;
            }
            number = 3 * number + 1;
        }
        cout << " " << number;
        steps++;
    }
    cout << "\nSteps: " << steps << endl;

    return 0;
}
