// Set the k-th bit of an integer N to 1 and print the updated value.

#include <iostream>

using namespace std;


int main(){


    int number;
    int k;

    cout << "Enter any Positive Number and its bit position you want to set to 1: ";

    while (!(cin >> number >> k && number >= 0 && k >= 0 && k < 31))
    {
        cout << "Invalid number!! Enter any positive number and its bit position you want to set to 1: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }


    int finalNum = number | (1 << k);

    cout << "Updated number: " << finalNum << endl;
    

    return 0;
}