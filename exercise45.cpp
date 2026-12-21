
// Convert a lowercase English letter to uppercase using bitwise AND with
// '_' .

#include <iostream>


using namespace std;


int main (){

    char sLatter = 'n';
    char ascii97 = '_';
   
    char cLatter = sLatter & ascii97;

    cout << sLatter << endl;

    // oput will be UpperClass alphabet
    cout << cLatter << endl;


    return 0;
}