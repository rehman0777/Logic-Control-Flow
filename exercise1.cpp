// Topic : Logic & Control Flow

#include <iostream>

using namespace std;

int main (){

    int number;

    cout << "Enter a number: ";
    cin >> number;

    // normal if else
    if(number > 0){
        cout << number <<  " is positive number \n";
    }else if(number == 0 ){
        cout << "number is zero \n";
    }else{
        cout << number << "  is negitive number \n";
    }

    // short way (terney operator)
    number > 0 ? cout << number << " is positive number \n" : number == 0 ? cout << number << " is zero \n" : cout << number << " number is negitive \n";


    // normal if else
    if (number % 2 == 0){
        cout << number << " is even number \n";
    }else{
        cout << number << " is odd number \n";
    }

    // short way (terney operator)
    number % 2 == 0 ? cout << number << " is even number \n" : cout << number << " is odd number \n";


    return 0;
}