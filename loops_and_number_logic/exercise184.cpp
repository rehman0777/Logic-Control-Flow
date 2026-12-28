// Validate input with a do-while loop until it is strictly between 1 and 100.

#include <iostream>

using namespace std;

int main(){

    int number = 0;
    bool validInput;
    do {
        cout << "Enter an integer strictly between 1 and 100: ";
        validInput = static_cast<bool>(cin >> number);
        if (!validInput) {
            cin.clear();
            cin.ignore(1000, '\n');
        }
        if (!validInput || number <= 1 || number >= 100) {
            cout << "Invalid input!! Try again." << endl;
        }
    } while (!validInput || number <= 1 || number >= 100);
    cout << "Valid number: " << number << endl;

    return 0;
}
