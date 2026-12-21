// Classify a valid triangle as Acute, Right-angled, or Obtuse.

#include <iostream>

using namespace std;

int main(){

    long long firstSide;
    long long secondSide;
    long long thirdSide;

    cout << "Enter three side lengths: ";
    cin >> firstSide >> secondSide >> thirdSide;

    bool isValidTriangle = firstSide > 0 && secondSide > 0 && thirdSide > 0 &&
                           firstSide + secondSide > thirdSide &&
                           firstSide + thirdSide > secondSide &&
                           secondSide + thirdSide > firstSide;

    if (!isValidTriangle) {
        cout << "Invalid triangle" << endl;
        return 0;
    }

    long long largestSide = firstSide;
    long long sideOne = secondSide;
    long long sideTwo = thirdSide;

    if (secondSide > largestSide) {
        largestSide = secondSide;
        sideOne = firstSide;
        sideTwo = thirdSide;
    }

    if (thirdSide > largestSide) {
        largestSide = thirdSide;
        sideOne = firstSide;
        sideTwo = secondSide;
    }

    long long smallerSquares = sideOne * sideOne + sideTwo * sideTwo;
    long long largestSquare = largestSide * largestSide;

    if (smallerSquares == largestSquare) {
        cout << "Right-angled triangle" << endl;
    }else if (smallerSquares > largestSquare){
        cout << "Acute triangle" << endl;
    }else{
        cout << "Obtuse triangle" << endl;
    }

    return 0;
}
