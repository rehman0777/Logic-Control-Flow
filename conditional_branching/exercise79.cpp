// Check if a character is a vowel or consonant.

#include <iostream>
#include <cctype>

using namespace std;

int main(){

    char character;

    cout << "Enter an alphabet character: ";
    cin >> character;

    if (!isalpha(static_cast<unsigned char>(character))) {
        cout << "Invalid input!! It is not an alphabet character" << endl;
    }else{
        char lowerCharacter = tolower(static_cast<unsigned char>(character));

        if (lowerCharacter == 'a' || lowerCharacter == 'e' || lowerCharacter == 'i' || lowerCharacter == 'o' || lowerCharacter == 'u') {
            cout << character << " is a vowel" << endl;
        }else{
            cout << character << " is a consonant" << endl;
        }
    }

    return 0;
}
