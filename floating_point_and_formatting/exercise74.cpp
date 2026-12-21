// Demonstrate floating-point precision inaccuracy and epsilon comparison.

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main(){

    double firstNumber = 0.1;
    double secondNumber = 0.2;
    double expectedValue = 0.3;
    double sum = firstNumber + secondNumber;
    double epsilon = 0.000000001;

    cout << fixed << setprecision(17);
    cout << "0.1 + 0.2 = " << sum << endl;
    cout << "0.3 = " << expectedValue << endl;

    if (sum == expectedValue) {
        cout << "Direct comparison: equal" << endl;
    }else{
        cout << "Direct comparison: not equal" << endl;
    }

    if (abs(sum - expectedValue) < epsilon) {
        cout << "Epsilon comparison: equal" << endl;
    }else{
        cout << "Epsilon comparison: not equal" << endl;
    }

    return 0;
}
