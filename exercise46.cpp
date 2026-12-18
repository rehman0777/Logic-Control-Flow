

// Toggle the case of an English alphabet character using bitwise XOR with 32.


#include <iostream>

using namespace std;


int main (){

    char sAlphaBet = 'n';
    char cAlphaBet = 'H';

    char  toggle1 = sAlphaBet ^ 32;
    char  toggle2 = cAlphaBet ^ 32;

    cout << toggle1 << endl; // toggle to uppercase
    cout << toggle2 << endl; // toggle to lowercase

    return 0;
}