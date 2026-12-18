// Divide a positive integer by 4 using bitwise right shift ( >> ).


#include <iostream>

using namespace std;


int main(){


    int number;


    cout << "Enter any Positive Number: ";

    while (!(cin >> number && number >= 0))
    {
        cout << "Invalid number!! Enter any positive number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }


    int finalNum = number >> 2;

    cout << finalNum << endl;
    

    return 0;
}