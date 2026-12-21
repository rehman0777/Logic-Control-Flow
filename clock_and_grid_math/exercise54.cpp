// Determine the Chebyshev (chessboard) distance between two grid coordinates.

#include <iostream>
#include <cstdlib>

using namespace std;

int main(){

    long long x1, y1, x2, y2;

    cout << "Enter first coordinate (x1 y1): ";
    cin >> x1 >> y1;

    cout << "Enter second coordinate (x2 y2): ";
    cin >> x2 >> y2;

    long long horizontalDistance = llabs(x2 - x1);
    long long verticalDistance = llabs(y2 - y1);
    long long chessboardDistance = (horizontalDistance > verticalDistance) ? horizontalDistance : verticalDistance;

    cout << "Chebyshev distance: " << chessboardDistance << endl;

    return 0;
}
