// Check whether three side lengths can form a valid non-degenerate triangle.

#include <iostream>

using namespace std;

int main(){

    double firstSide;
    double secondSide;
    double thirdSide;

    cout << "Enter three side lengths: ";
    cin >> firstSide >> secondSide >> thirdSide;

    if (firstSide > 0 && secondSide > 0 && thirdSide > 0 &&
        firstSide + secondSide > thirdSide &&
        firstSide + thirdSide > secondSide &&
        secondSide + thirdSide > firstSide) {
        cout << "These sides form a valid triangle" << endl;
    }else{
        cout << "These sides do not form a valid triangle" << endl;
    }

    return 0;
}
