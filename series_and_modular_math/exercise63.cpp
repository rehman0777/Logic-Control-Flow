// Check if a 4-digit number is a palindrome without loops or strings.

#include <iostream>

using namespace std;

int main(){

    int number;

    cout << "Enter a 4-digit positive number: ";

    while (!(cin >> number) || number < 1000 || number > 9999)
    {
        cout << "Invalid number!! Enter a 4-digit positive number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    int firstDigit = number / 1000;
    int secondDigit = (number / 100) % 10;
    int thirdDigit = (number / 10) % 10;
    int lastDigit = number % 10;

    if (firstDigit == lastDigit && secondDigit == thirdDigit) {
        cout << number << " is a palindrome" << endl;
    }else{
        cout << number << " is not a palindrome" << endl;
    }

    return 0;
}
