// Determine the Cartesian quadrant, axis, or origin for a point.

#include <iostream>

using namespace std;

int main(){

    double x;
    double y;

    cout << "Enter x and y coordinates: ";
    cin >> x >> y;

    if (x == 0 && y == 0) {
        cout << "Point is at the origin" << endl;
    }else if (x == 0){
        cout << "Point is on the Y-axis" << endl;
    }else if (y == 0){
        cout << "Point is on the X-axis" << endl;
    }else if (x > 0 && y > 0){
        cout << "Point is in Quadrant I" << endl;
    }else if (x < 0 && y > 0){
        cout << "Point is in Quadrant II" << endl;
    }else if (x < 0 && y < 0){
        cout << "Point is in Quadrant III" << endl;
    }else{
        cout << "Point is in Quadrant IV" << endl;
    }

    return 0;
}
