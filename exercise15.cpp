

// Compute the area and circumference of a circle using a constexpr
// double PI constant.

#include <iostream>
#include <iomanip>

using namespace std;


int main() {
     
    
    constexpr double PI = 3.14159;
    double r;

    cout << "Enter Radius: ";

    while (!(cin >> r))
    {
        cout << "Invalid!! Enter a number";
        cout << "Enter again: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    double area = PI * r * r;
    double circumference = 2 * PI * r;

    cout << fixed << setprecision(2);
    cout << "Area: " << area << endl;
    cout << "Circumference: " << circumference << endl;
    

    return 0;
}
