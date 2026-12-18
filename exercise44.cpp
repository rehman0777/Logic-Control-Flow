

// Convert an uppercase English letter to lowercase using bitwise OR with '
// ' (ASCII 32).

#include <iostream>


using namespace std;


int main (){

    char cLatter = 'H';
    char ascii32 = ' ';

    char sLatter = cLatter | ascii32;


    cout << cLatter << endl;
    
    // oput will be lowerclass alphabet
    cout << sLatter << endl;


    return 0;
}