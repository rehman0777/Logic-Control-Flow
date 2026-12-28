// Check if two different positive integers are amicable numbers.

#include <iostream>

using namespace std;

long long sumOfProperDivisors(int number){
    long long sum = 0;
    for (int divisor = 1; divisor <= number / 2; divisor++)
    {
        if (number % divisor == 0) {
            sum += divisor;
        }
    }
    return sum;
}

int main(){

    int firstNumber, secondNumber;

    cout << "Enter two positive integers: ";

    while (!(cin >> firstNumber >> secondNumber) || firstNumber < 1 || secondNumber < 1)
    {
        cout << "Invalid input!! Enter two positive integers: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    if (firstNumber != secondNumber && sumOfProperDivisors(firstNumber) == secondNumber && sumOfProperDivisors(secondNumber) == firstNumber) {
        cout << "Numbers are amicable" << endl;
    }else{
        cout << "Numbers are not amicable" << endl;
    }

    return 0;
}
