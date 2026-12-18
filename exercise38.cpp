


// Compute the bitwise NOT ( ~ ) of a signed integer and explain the two's
// complement result.

#include <iostream>

using namespace std;


int main(){


    int n;

    cout << "Enter any Number: ";

    while (!(cin >> n ))
    {
        cout << "Invalid number!! Enter any number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }


    // Step 2: compute Bitwise NOT 
    int result = ~n; 
    
   cout << "Original number: " << n << endl;
    cout << "Bitwise NOT (~n): " << result << endl;

    // here is explanation:
    cout << "Explanation: ~ flips all bits (1's complement)." << endl;
    cout << "In two's complement, flipping all bits equals -(n + 1) = " << -(n + 1) << endl;

    return 0;

}

