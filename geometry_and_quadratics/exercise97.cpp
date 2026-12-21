// Find all roots of a quadratic equation.

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main(){

    double a;
    double b;
    double c;

    cout << "Enter a, b, and c for ax^2 + bx + c = 0: ";
    cin >> a >> b >> c;

    cout << fixed << setprecision(2);

    if (a == 0) {
        if (b == 0) {
            cout << "This is not a valid equation" << endl;
        }else{
            cout << "Linear equation root: " << -c / b << endl;
        }

        return 0;
    }

    double discriminant = b * b - 4 * a * c;

    if (discriminant > 0) {
        double firstRoot = (-b + sqrt(discriminant)) / (2 * a);
        double secondRoot = (-b - sqrt(discriminant)) / (2 * a);
        cout << "Real distinct roots: " << firstRoot << " and " << secondRoot << endl;
    }else if (discriminant == 0){
        double root = -b / (2 * a);
        cout << "Real equal roots: " << root << " and " << root << endl;
    }else{
        double realPart = -b / (2 * a);
        double imaginaryPart = sqrt(-discriminant) / abs(2 * a);
        cout << "Complex roots: " << realPart << " + " << imaginaryPart << "i and " << realPart << " - " << imaginaryPart << "i" << endl;
    }

    return 0;
}
