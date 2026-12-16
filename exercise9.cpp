// Read a character and print its exact integer ASCII value via explicit
// static_cast<int> .

#include <iostream>

using namespace std;


int main(){

    char x = 'A';

    int chToInt = static_cast<int>(x);

    cout << chToInt << endl;



    return 0;
}
