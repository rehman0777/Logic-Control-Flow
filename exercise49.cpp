// Compute ceiling division of two positive integers a and b without floating-
// point math using (a + b - 1) / b .

#include <iostream>
using namespace std;

int main() {
    int a = 172;
    int b = 17;

    int result = (a + b - 1) / b;

    cout << result << endl;

    return 0;
}