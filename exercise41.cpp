// Demonstrate unsigned integer wrap-around (underflow) when subtracting 1
// from 0u .

#include <iostream>

using namespace std;

int main(){

    unsigned int number = (0u - 1);
    cout << number  << endl;
    

    return 0;
}
