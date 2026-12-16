//Swap two integer variables using a third temporary variable.

#include <iostream>

using namespace std;


int main(){

    int x = 15;
    int y = 10;
    int z ;

    z = x;
    x = y;
    y = z;

    cout << x << endl;
    cout << y << endl;


    return 0;
}