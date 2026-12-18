
// Compute the roots of a quadratic equation ax2 + bx + c = 0 assuming real
// distinct roots.


#include <iostream>
#include <cmath>


using namespace std;


int main(){

    double a = 10;
    double b = 45.6;
    double c = -28;

    double x1 = (-b + sqrt(b * b - 4 * a * c)) / (2 * a);
    double x2 = (-b - sqrt(b * b - 4 * a * c)) / (2 * a);

    cout << x1 << endl;

    cout << x2 << endl;


    return 0;
}