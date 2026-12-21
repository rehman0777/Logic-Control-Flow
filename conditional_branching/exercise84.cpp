// Find the median of three integers, handling duplicate values properly.

#include <iostream>

using namespace std;

int main(){

    int firstNumber;
    int secondNumber;
    int thirdNumber;

    cout << "Enter three integers: ";
    cin >> firstNumber >> secondNumber >> thirdNumber;

    int median;

    if ((firstNumber >= secondNumber && firstNumber <= thirdNumber) || (firstNumber <= secondNumber && firstNumber >= thirdNumber)) {
        median = firstNumber;
    }else if ((secondNumber >= firstNumber && secondNumber <= thirdNumber) || (secondNumber <= firstNumber && secondNumber >= thirdNumber)){
        median = secondNumber;
    }else{
        median = thirdNumber;
    }

    cout << "Median: " << median << endl;

    return 0;
}
