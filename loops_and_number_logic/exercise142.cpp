
// Implement Binary Exponentiation (Exponentiation by Squaring) in O(log y)
// iterations.

#include <iostream>
#include <climits> 
using namespace std;


long long binaryPower(long long base, long long exp){

    long long result = 1;

     while (exp > 0) {
        if (exp & 1) {
            result = result * base;
        }
        base = base * base;
        exp >>= 1;
    }

    return result;

}

int main() {
    long long x, y;

    cout << "Enter x and y positive values: ";
    while (!(cin >> x >> y) || x < 0 || y < 0) {
        cout << "Invalid! Only positive integer values: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    cout << x << " ^ " << y << " = " << binaryPower(x, y) << endl;
    return 0;
}