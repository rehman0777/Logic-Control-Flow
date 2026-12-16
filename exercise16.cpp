
// Calculate the Euclidean distance between two 2D points (x1, y1) and (x2,
// y2).


#include <iostream>
#include <cmath>

using namespace std;


int main(){

    double x1;
    double x2;
    double y1;
    double y2;

    cout << "write x1 in a number: ";
    cin >> x1;

    cout << "write x2 in a number: ";
    cin >> x2;

    cout << "write y1 in a number: ";
    cin >> y1;

    cout << "write y2 in a number: ";
    cin >> y2;

    double horizontal = (x2 - x1);
    double vertical = (y2 - y1);

    double hrSqr = horizontal * horizontal;
    double vrSqr = vertical * vertical;

    double addBoth = hrSqr + vrSqr;
    cout << "Euclidean Distance: " << sqrt(addBoth) << endl;

    return 0;
}

