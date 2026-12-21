// Check if a point is inside, on the border, or outside a rectangle.

#include <iostream>

using namespace std;

int main(){

    double left, bottom, right, top;
    double pointX, pointY;

    cout << "Enter rectangle (left bottom right top): ";
    cin >> left >> bottom >> right >> top;
    cout << "Enter point (x y): ";
    cin >> pointX >> pointY;

    if (left >= right || bottom >= top) {
        cout << "Invalid rectangle coordinates" << endl;
    }else if (pointX > left && pointX < right && pointY > bottom && pointY < top){
        cout << "Point is strictly inside the rectangle" << endl;
    }else if (pointX >= left && pointX <= right && pointY >= bottom && pointY <= top){
        cout << "Point is on the rectangle border" << endl;
    }else{
        cout << "Point is outside the rectangle" << endl;
    }

    return 0;
}
