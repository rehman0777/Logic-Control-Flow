// Swap two integer variables without using a third variable (using addition and
// subtraction).

#include <iostream>

using namespace std;


int main(){

    int x = 15;
    int y = 10;

    x = x + y;
    y = x - y;
    x = x - y;

    cout << x << endl;
    cout << y << endl;


    return 0;
}