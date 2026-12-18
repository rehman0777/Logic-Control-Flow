

// Isolate the rightmost set bit of an integer using N & -N .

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
    // 1 0 0 1 0 1 = 26 = (- number) = -n will always make the first 1 at most right in binery same. and if there any any 0 before most right 1 at most right side they will be  also same but the left side all bits will be flip.

    // 0 0 0 0 0 1 = 1
      int finalNum = number & -number;

    cout << "Updated number: " << finalNum << endl;


    return 0;
}

