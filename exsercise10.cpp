// Read an ASCII integer (0–127) and output its corresponding character.

#include <iostream>

using namespace std;


int main(){

    int asciiValue;

    cout << "Enter number 0 to 127: ";

    while (!(cin >> asciiValue) || asciiValue < 0)
    {
        cout << "invalid number enter 0 to 127 any number. \n";
        cout << "Enter number again: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    if(asciiValue >=  0 && asciiValue <= 127){
        char character = static_cast<char>(asciiValue);
        cout << "Character: " << character << endl;
    }
    
    return 0;
}