// Separate the integer part and fractional part of a double input.


#include <iostream>



using namespace std;


int main(){

    double number = 435.23;

    int separateInt =  static_cast<int>(number);

    double separateFrac = number - separateInt;


    cout << separateInt << endl;
    cout << separateFrac << endl;

    return 0;
}