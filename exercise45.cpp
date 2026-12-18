
// Convert a lowercase English letter to uppercase using bitwise AND with
// '_' .

#include <iostream>


using namespace std;


int main (){

    char sLatter = 'n';
    char ascii32 = '_';

    char cLatter = sLatter & ascii32;


    cout << sLatter << endl;

    // oput will be UpperClass alphabet
    cout << cLatter << endl;


    return 0;
}