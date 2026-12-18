

// Turn off the rightmost set bit of an integer N using N & (N - 1) .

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

    int finalNum = number & (number - 1);

    cout << "Updated number: " << finalNum << endl;

    // what happening here? number & (number - 1)
    // for example user give input 27
    // 0 1 1 0 1 1 = 27 = binery form of 27
    // 0 1 1 0 1 0 = 26 = (number - 1) = n - 1 will always make the first 1 at most right in binery 1 to 0. and if there any any 0 before most right 1 at most right side they will be flip.
    // 0 1 1 0 1 0 = 26 = number & (number - 1)


    return 0;
}

