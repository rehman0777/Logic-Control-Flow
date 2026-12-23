// Optimize primality testing using the 6k ± 1 wheel optimization.


#include <iostream>

using namespace std;


int main(){


    long long num;
    cout << "Enter an positive integer: ";

    while (!(cin >> num) || num <= 0)
    {
        cout << "Invalid!! Enter again an positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    bool isPrime = true;

    if (num == 1) {
        isPrime = false;
    }
    else if (num == 2 || num == 3) {
        isPrime = true;
    }
    else if (num % 2 == 0 || num % 3 == 0) {
        isPrime = false;
    }else {
        for (long long i = 5; i * i <= num; i += 6) {
            if (num % i == 0 || num % (i + 2) == 0) {
                isPrime = false; 
                break;       
            }
        }
    }

    if (isPrime) {
        cout << num << " is a prime number." << endl;
    } else {
        cout << num << " is NOT a prime number." << endl;
    }


    return 0;
}