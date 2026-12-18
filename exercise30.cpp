// Check whether the k-th bit (0-indexed) of an integer N is set (1) or unset (0).

#include <iostream>

using namespace std;


int main(){


    int number;
    int k;

    cout << "Enter any Positive Number and its bit position you want know: ";

    while (!(cin >> number >> k && number >= 0 && k >= 0 && k < 31))
    {
        cout << "Invalid number!! Enter any positive number and its bit position you want know: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }


    int finalNum = number & (1 << k);

    if(finalNum == 0){
        cout << "your number`s bit position is a unset" << endl;
    }else{
        cout << "your number`s bit position is a Set" << endl;
    }
    

    return 0;
}