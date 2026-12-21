// Classify divisibility by 7 using C++17 if with initializer syntax.

#include <iostream>

using namespace std;

int main(){

    int number;

    cout << "Enter an integer: ";
    cin >> number;

    if (int remainder = number % 7; remainder == 0) {
        cout << number << " is divisible by 7" << endl;
    }else{
        cout << number << " is not divisible by 7" << endl;
    }

    return 0;
}
