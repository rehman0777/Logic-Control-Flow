// Normalize an angle into the range [0, 360).

#include <iostream>

using namespace std;

int main(){

    long long angle;

    cout << "Enter an angle: ";
    cin >> angle;

    long long normalizedAngle = angle % 360;

    if (normalizedAngle < 0) {
        normalizedAngle += 360;
    }

    cout << "Normalized angle: " << normalizedAngle << " degrees" << endl;

    return 0;
}
