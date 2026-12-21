// Build a menu-driven arithmetic calculator using switch.

#include <iostream>

using namespace std;

int main(){

    long long firstNumber;
    long long secondNumber;
    char operation;

    cout << "Enter first number, operation (+ - * / %), and second number: ";
    cin >> firstNumber >> operation >> secondNumber;

    switch (operation)
    {
        case '+':
            cout << "Result: " << firstNumber + secondNumber << endl;
            break;
        case '-':
            cout << "Result: " << firstNumber - secondNumber << endl;
            break;
        case '*':
            cout << "Result: " << firstNumber * secondNumber << endl;
            break;
        case '/':
            if (secondNumber == 0) {
                cout << "Cannot divide by zero" << endl;
            }else{
                cout << "Result: " << firstNumber / secondNumber << endl;
            }
            break;
        case '%':
            if (secondNumber == 0) {
                cout << "Cannot find remainder with zero" << endl;
            }else{
                cout << "Result: " << firstNumber % secondNumber << endl;
            }
            break;
        default:
            cout << "Invalid operation" << endl;
    }

    return 0;
}
