
// Check if a positive integer is an exact power of 2 in O(1) time using bitwise
// operations.

#include <iostream>

using namespace std;


int main(){


    int number;

    cout << "Enter any Positive Number: ";

    while (!(cin >> number && number > 0 ))
    {
        cout << "Invalid number!! Enter any positive number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

     // 0 1 1 0 1 1 = 27 = binery form of 27
    // 0 1 1 0 1 0 = 26 = (number - 1) = n - 1 will always make the first 1 at most right in binery 1 to 0. and if there any any 0 before most right 1 at most right side they will be flip.
    if ((number & (number - 1)) == 0){
        cout << "Yes! " << number << " is power of 2" << endl;
    }else{
        cout << "No! " << number << " is not power of 2" << endl;
    }


    return 0;
}

