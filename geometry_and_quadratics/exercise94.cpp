// Determine if two axis-aligned rectangles overlap.

#include <iostream>

using namespace std;

int main(){

    double leftOne, bottomOne, rightOne, topOne;
    double leftTwo, bottomTwo, rightTwo, topTwo;

    cout << "Enter rectangle 1 (left bottom right top): ";
    cin >> leftOne >> bottomOne >> rightOne >> topOne;
    cout << "Enter rectangle 2 (left bottom right top): ";
    cin >> leftTwo >> bottomTwo >> rightTwo >> topTwo;

    bool firstRectangleIsValid = leftOne < rightOne && bottomOne < topOne;
    bool secondRectangleIsValid = leftTwo < rightTwo && bottomTwo < topTwo;

    if (!firstRectangleIsValid || !secondRectangleIsValid) {
        cout << "Invalid rectangle coordinates" << endl;
    }else{
        double overlapLeft = (leftOne > leftTwo) ? leftOne : leftTwo;
        double overlapRight = (rightOne < rightTwo) ? rightOne : rightTwo;
        double overlapBottom = (bottomOne > bottomTwo) ? bottomOne : bottomTwo;
        double overlapTop = (topOne < topTwo) ? topOne : topTwo;

        if (overlapLeft < overlapRight && overlapBottom < overlapTop) {
            cout << "Rectangles overlap" << endl;
        }else{
            cout << "Rectangles do not overlap" << endl;
        }
    }

    return 0;
}
