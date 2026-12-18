

// Check if two integers have opposite signs using bitwise XOR.

#include <iostream>

using namespace std;


int main(){


    int a;
    int b;

    cout << "Enter Two any Number: ";

    while (!(cin >> a >> b ))
    {
        cout << "Invalid number!! Enter Two any number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }


    // most left bit 1 will be negitive always 

    if((a ^ b) < 0){
        cout << "both numbers signs are opposite" << endl;
    }else{
        cout << "both numbers signs are same" << endl;
    }


    return 0;
}




