// Determine the relationship between two circles.

#include <iostream>
#include <cmath>

using namespace std;

int main(){

    double firstX, firstY, firstRadius;
    double secondX, secondY, secondRadius;

    cout << "Enter first circle (centerX centerY radius): ";
    cin >> firstX >> firstY >> firstRadius;
    cout << "Enter second circle (centerX centerY radius): ";
    cin >> secondX >> secondY >> secondRadius;

    if (firstRadius <= 0 || secondRadius <= 0) {
        cout << "Radii must be positive" << endl;
        return 0;
    }

    double horizontalDistance = secondX - firstX;
    double verticalDistance = secondY - firstY;
    double centerDistance = sqrt(horizontalDistance * horizontalDistance + verticalDistance * verticalDistance);
    double radiiSum = firstRadius + secondRadius;
    double radiiDifference = abs(firstRadius - secondRadius);
    double epsilon = 0.000000001;

    if (centerDistance < epsilon && abs(firstRadius - secondRadius) < epsilon) {
        cout << "Circles are coincident" << endl;
    }else if (centerDistance > radiiSum + epsilon){
        cout << "Circles are externally disjoint" << endl;
    }else if (abs(centerDistance - radiiSum) < epsilon){
        cout << "Circles touch externally" << endl;
    }else if (centerDistance < radiiDifference - epsilon){
        cout << "One circle is inside the other without touching" << endl;
    }else if (abs(centerDistance - radiiDifference) < epsilon){
        cout << "Circles touch internally" << endl;
    }else{
        cout << "Circles intersect at two points" << endl;
    }

    return 0;
}
