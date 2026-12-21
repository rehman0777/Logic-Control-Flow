// Classify an integer by divisibility with 3 and 5.

#include <iostream>

using namespace std;

int main(){

    int number;

    cout << "Enter an integer: ";
    cin >> number;

    if (number % 3 == 0 && number % 5 == 0) {
        cout << "Divisible by both 3 and 5" << endl;
    }else if (number % 3 == 0){
        cout << "Divisible by only 3" << endl;
    }else if (number % 5 == 0){
        cout << "Divisible by only 5" << endl;
    }else{
        cout << "Divisible by neither 3 nor 5" << endl;
    }

    return 0;
}
