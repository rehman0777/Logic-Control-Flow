// Compute the area of a triangle given three side lengths using Heron's
// formula.


#include <iostream>
#include <cmath>

using namespace std;


int main(){

    double a, b, c;

    while (true) {
        cout << "Enter three sides (a b c): ";

        if (!(cin >> a >> b >> c)) {
            cout << "Invalid input! Please enter numbers only.\n\n";
            cin.clear();
            cin.ignore(1000, '\n');
            continue; 
        }

        if (a > 0 && b > 0 && c > 0 && (a + b > c) && (a + c > b) && (b + c > a)) {
            break; 
        } else {
            cout << "These sides cannot form a triangle. Try again!\n\n";
        }
    }

    
    double s = (a + b + c) / 2.0;

    double area = s * (s - a) * (s - b) * (s - c);

    cout << "Area of a triangle using Heron's formula: " << sqrt(area) << endl;


    return 0;
}