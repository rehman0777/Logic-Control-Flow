// Swap two integer variables using the bitwise XOR ( ^ ) operator.

#include <iostream>

using namespace std;


int main(){

    int x = 15;
    int y = 10;

    // 15 / 2 = 1;
    // 7 / 2 = 1
    // 3 / 2 =1;
    // 1 / 2 = 1;

    // 10 / 2 = 0;
    // 5 / 2 = 1;
    // 2 / 2 = 0;
    // 1 / 2 = 1

    // 1 1 1 1
    // 1 0 1 0
    // -------
    // 0 1 0 1
    // 8 4 2 1 Bit Position

    x ^= y;
    y += x;
    x += x;

    cout << x << endl;
    cout << y << endl;


    return 0;
}