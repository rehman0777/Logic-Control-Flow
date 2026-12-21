// Compute the Hamming distance between two integers.

#include <iostream>

using namespace std;

int main(){

    unsigned int firstNumber;
    unsigned int secondNumber;

    cout << "Enter two non-negative integers: ";
    cin >> firstNumber >> secondNumber;

    unsigned int differentBits = firstNumber ^ secondNumber;
    int hammingDistance = 0;

    while (differentBits != 0)
    {
        differentBits = differentBits & (differentBits - 1);
        hammingDistance++;
    }

    cout << "Hamming distance: " << hammingDistance << endl;

    return 0;
}
