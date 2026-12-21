// Determine whether two 1D line segments overlap and print intersection length.

#include <iostream>

using namespace std;

int main(){

    double leftOne;
    double rightOne;
    double leftTwo;
    double rightTwo;

    cout << "Enter first segment endpoints (L1 R1): ";
    cin >> leftOne >> rightOne;
    cout << "Enter second segment endpoints (L2 R2): ";
    cin >> leftTwo >> rightTwo;

    if (leftOne > rightOne) {
        double temporary = leftOne;
        leftOne = rightOne;
        rightOne = temporary;
    }

    if (leftTwo > rightTwo) {
        double temporary = leftTwo;
        leftTwo = rightTwo;
        rightTwo = temporary;
    }

    double intersectionStart = (leftOne > leftTwo) ? leftOne : leftTwo;
    double intersectionEnd = (rightOne < rightTwo) ? rightOne : rightTwo;

    if (intersectionStart <= intersectionEnd) {
        cout << "Segments overlap" << endl;
        cout << "Intersection length: " << intersectionEnd - intersectionStart << endl;
    }else{
        cout << "Segments do not overlap" << endl;
    }

    return 0;
}
