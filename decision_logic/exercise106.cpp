// Check if four side lengths can form a rectangle or square.

#include <iostream>

using namespace std;

int main(){

    double firstSide, secondSide, thirdSide, fourthSide;

    cout << "Enter four side lengths: ";
    cin >> firstSide >> secondSide >> thirdSide >> fourthSide;

    if (firstSide <= 0 || secondSide <= 0 || thirdSide <= 0 || fourthSide <= 0) {
        cout << "Side lengths must be positive" << endl;
    }else if (firstSide == secondSide && secondSide == thirdSide && thirdSide == fourthSide){
        cout << "These sides can form a square" << endl;
    }else if ((firstSide == secondSide && thirdSide == fourthSide) ||
             (firstSide == thirdSide && secondSide == fourthSide) ||
             (firstSide == fourthSide && secondSide == thirdSide)){
        cout << "These sides can form a rectangle" << endl;
    }else{
        cout << "These sides cannot form a rectangle or square" << endl;
    }

    return 0;
}
