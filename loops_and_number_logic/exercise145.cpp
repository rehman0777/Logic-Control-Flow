// Check whether a given integer N is a Prime number in O(√N) time.

#include <iostream>

using namespace std;


bool isPrime(long long n) {
    
    if (n <= 1) {
        return false;
    }

    for (long long i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false; 
        }
    }

    return true;
}

int main(){

    int num;
    cout << "Enter an positive integer: ";

    while (!(cin >> num) || num <= 0)
    {
        cout << "Invalid!! Enter again an positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

     if (isPrime(num)) {
        cout << num << " is a Prime number." << endl;
    } else {
        cout << num << " is NOT a Prime number." << endl;
    }
    

    return 0;
}