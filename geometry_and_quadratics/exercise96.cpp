// Determine if three points are collinear without division.

#include <iostream>

using namespace std;

int main(){

    long long x1, y1, x2, y2, x3, y3;

    cout << "Enter first point (x1 y1): ";
    cin >> x1 >> y1;
    cout << "Enter second point (x2 y2): ";
    cin >> x2 >> y2;
    cout << "Enter third point (x3 y3): ";
    cin >> x3 >> y3;

    long long crossProduct = (x2 - x1) * (y3 - y1) - (y2 - y1) * (x3 - x1);

    if (crossProduct == 0) {
        cout << "Points are collinear" << endl;
    }else{
        cout << "Points are not collinear" << endl;
    }

    return 0;
}
