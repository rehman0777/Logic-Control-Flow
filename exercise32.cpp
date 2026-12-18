// Clear (set to 0) the k-th bit of an integer N..

#include <iostream>

using namespace std;


int main(){


    int number;
    int k;

    cout << "Enter any Positive Number: ";

    while (!(cin >> number >> k && number >= 0 && k >= 0 && k < 31))
    {
        cout << "Invalid number!! Enter any positive number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }


    int finalNum = number & ~(1 << k);

    cout << "Updated number: " << finalNum << endl;
    

    return 0;
}

