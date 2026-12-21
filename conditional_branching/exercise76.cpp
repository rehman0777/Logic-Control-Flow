// Classify an integer as positive, negative, or zero.

#include <iostream>

using namespace std;

int main(){

    int number;

    cout << "Enter an integer: ";
    cin >> number;

    if (number > 0) {
        cout << number << " is positive" << endl;
    }else if (number < 0){
        cout << number << " is negative" << endl;
    }else{
        cout << "Number is zero" << endl;
    }

    return 0;
}
