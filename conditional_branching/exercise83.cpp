// Find the second largest of three distinct integers without sorting.

#include <iostream>

using namespace std;

int main(){

    int firstNumber;
    int secondNumber;
    int thirdNumber;

    cout << "Enter three distinct integers: ";

    while (!(cin >> firstNumber >> secondNumber >> thirdNumber) || firstNumber == secondNumber || firstNumber == thirdNumber || secondNumber == thirdNumber)
    {
        cout << "Invalid input!! Enter three distinct integers: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    int secondLargest;

    if ((firstNumber > secondNumber && firstNumber < thirdNumber) || (firstNumber < secondNumber && firstNumber > thirdNumber)) {
        secondLargest = firstNumber;
    }else if ((secondNumber > firstNumber && secondNumber < thirdNumber) || (secondNumber < firstNumber && secondNumber > thirdNumber)){
        secondLargest = secondNumber;
    }else{
        secondLargest = thirdNumber;
    }

    cout << "Second largest number: " << secondLargest << endl;

    return 0;
}
