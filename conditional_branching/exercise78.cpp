// Classify a character as uppercase, lowercase, digit, or special symbol.

#include <iostream>

using namespace std;

int main(){

    char character;

    cout << "Enter one character: ";
    cin >> character;

    if (character >= 'A' && character <= 'Z') {
        cout << "Uppercase letter" << endl;
    }else if (character >= 'a' && character <= 'z'){
        cout << "Lowercase letter" << endl;
    }else if (character >= '0' && character <= '9'){
        cout << "Digit" << endl;
    }else{
        cout << "Special symbol" << endl;
    }

    return 0;
}
