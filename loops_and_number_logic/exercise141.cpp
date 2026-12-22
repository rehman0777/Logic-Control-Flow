
// Compute xy (integer exponentiation) using a loop without std::pow .


#include <iostream>
#include <climits> 
using namespace std;

int main() {
    long long x;
    int y;

    cout << "Enter x and y positive values: ";
    while (!(cin >> x >> y) || x < 0 || y < 0) {
        cout << "Invalid! Only positive integer values: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long result = 1;

    for (int i = 1; i <= y; i++) {
        if (x != 0 && result > LLONG_MAX / x) {
            cout << "Error: Overflow! Jawab long long ki limit se bada hai." << endl;
            return 0;
        }
        result = result * x;
    }

    cout << x << "^" << y << " = " << result << endl;

    return 0;
}


