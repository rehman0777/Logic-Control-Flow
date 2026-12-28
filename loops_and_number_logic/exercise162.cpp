// Check whether an integer belongs to the Fibonacci sequence.

#include <iostream>
#include <climits>

using namespace std;

int main(){

    long long number;

    cout << "Enter an integer: ";

    while (!(cin >> number))
    {
        cout << "Invalid input!! Enter an integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    if (number < 0) {
        cout << number << " is not a Fibonacci number" << endl;
        return 0;
    }

    long long first = 0;
    long long second = 1;
    while (first < number && second <= LLONG_MAX - first)
    {
        long long next = first + second;
        first = second;
        second = next;
    }

    if (first == number || second == number) {
        cout << number << " is a Fibonacci number" << endl;
    }else{
        cout << number << " is not a Fibonacci number" << endl;
    }

    return 0;
}
