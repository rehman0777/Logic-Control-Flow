// Read two integers and print their sum, difference, product, quotient, and
// remainder.

#include <iostream>

using namespace std;


int main(){

    int x = 15;
    int y = 10;

    cout<< "sum: " << (x + y) << endl;
    cout<< "difference: " << (x - y) << endl;
    cout<< "product: " << (x * y) << endl;
    cout<< "quotient: " << static_cast<double>(x) / y << endl;
    cout<< "remainder: " << (x % y) << endl;
    


    return 0;
}