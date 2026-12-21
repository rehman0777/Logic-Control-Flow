// Determine the smallest of four integers using at most three comparisons.

#include <iostream>

using namespace std;

int main(){

    int firstNumber;
    int secondNumber;
    int thirdNumber;
    int fourthNumber;

    cout << "Enter four integers: ";
    cin >> firstNumber >> secondNumber >> thirdNumber >> fourthNumber;

    int smallerFirstPair = (firstNumber < secondNumber) ? firstNumber : secondNumber;
    int smallerSecondPair = (thirdNumber < fourthNumber) ? thirdNumber : fourthNumber;
    int smallestNumber = (smallerFirstPair < smallerSecondPair) ? smallerFirstPair : smallerSecondPair;

    cout << "Smallest number: " << smallestNumber << endl;

    return 0;
}
