// Toggle (flip) the k-th bit of an integer N.

#include <iostream>

using namespace std;


int main(){


    int number;
    int k;

    cout << "Enter any Positive Number and its bit position: ";

    while (!(cin >> number >> k && number >= 0 && k >= 0 && k < 31))
    {
        cout << "Invalid number!! Enter any positive number and its bit position: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    int finalNum = number ^ (1 << k);

    cout << "Updated number: " << finalNum << endl;

//  0 0 0 0 0 0 1 0 1 1 1 = 23
//  0 0 0 0 1 0 0 0 0 0 0 = 1 << k = 1 << 6
//  0 0 0 0 1 0 1 0 1 1 1 = N ^ (1 << k)
//  0 0 0 0 1 0 1 0 1 1 1 = N | (1 << k) // lykin ye or | kay stah b to flip ho skta h ?
// but or | ma agr 1 1 ho gya to wo 1 ho jaye ga jo k flip nhi ho skta is liye xor use keya us ma 1 ^ 1 = 0 ye 0 ^ 0 = 0 hota h.

    return 0;
}

