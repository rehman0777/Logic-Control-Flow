// Classify a valid triangle as Equilateral, Isosceles, or Scalene.

#include <iostream>

using namespace std;

int main(){

    double firstSide;
    double secondSide;
    double thirdSide;

    cout << "Enter three side lengths: ";
    cin >> firstSide >> secondSide >> thirdSide;

    bool isValidTriangle = firstSide > 0 && secondSide > 0 && thirdSide > 0 &&
                           firstSide + secondSide > thirdSide &&
                           firstSide + thirdSide > secondSide &&
                           secondSide + thirdSide > firstSide;

    if (!isValidTriangle) {
        cout << "Invalid triangle" << endl;
    }else if (firstSide == secondSide && secondSide == thirdSide){
        cout << "Equilateral triangle" << endl;
    }else if (firstSide == secondSide || firstSide == thirdSide || secondSide == thirdSide){
        cout << "Isosceles triangle" << endl;
    }else{
        cout << "Scalene triangle" << endl;
    }

    return 0;
}
