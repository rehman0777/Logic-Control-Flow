// Determine whether a point is inside, on, or outside a circle.

#include <iostream>

using namespace std;

int main(){

    double pointX, pointY;
    double centerX, centerY;
    double radius;

    cout << "Enter point coordinates (x y): ";
    cin >> pointX >> pointY;
    cout << "Enter circle center (x y) and radius: ";
    cin >> centerX >> centerY >> radius;

    if (radius < 0) {
        cout << "Radius cannot be negative" << endl;
        return 0;
    }

    double horizontalDistance = pointX - centerX;
    double verticalDistance = pointY - centerY;
    double distanceSquare = horizontalDistance * horizontalDistance + verticalDistance * verticalDistance;
    double radiusSquare = radius * radius;
    double epsilon = 0.000000001;

    if (distanceSquare < radiusSquare - epsilon) {
        cout << "Point is inside the circle" << endl;
    }else if (distanceSquare > radiusSquare + epsilon){
        cout << "Point is outside the circle" << endl;
    }else{
        cout << "Point is on the circle boundary" << endl;
    }

    return 0;
}
