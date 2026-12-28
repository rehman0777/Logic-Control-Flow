// Generate the first N Fibonacci terms iteratively.

#include <iostream>

using namespace std;

int main(){

    int terms;

    cout << "Enter number of terms (0 to 93): ";

    while (!(cin >> terms) || terms < 0 || terms > 93)
    {
        cout << "Invalid input!! Enter a number from 0 to 93: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    unsigned long long first = 0;
    unsigned long long second = 1;
    cout << "Fibonacci sequence: ";
    for (int count = 0; count < terms; count++)
    {
        cout << first << " ";
        if (count + 1 < terms) {
            unsigned long long next = first + second;
            first = second;
            second = next;
        }
    }
    cout << endl;

    return 0;
}
