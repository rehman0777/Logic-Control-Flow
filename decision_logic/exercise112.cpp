// Check if any one of three integers equals the sum of the other two.

#include <iostream>

using namespace std;

int main(){

    long long firstNumber;
    long long secondNumber;
    long long thirdNumber;

    cout << "Enter three integers: ";
    cin >> firstNumber >> secondNumber >> thirdNumber;

    if (firstNumber == secondNumber + thirdNumber || secondNumber == firstNumber + thirdNumber || thirdNumber == firstNumber + secondNumber) {
        cout << "One number equals the sum of the other two" << endl;
    }else{
        cout << "No number equals the sum of the other two" << endl;
    }

    return 0;
}
