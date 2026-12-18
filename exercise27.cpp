// Check if an integer is even or odd using the bitwise AND ( & ) operator
// instead of modulo.

#include <iostream>

using namespace std;


int main (){

    int number;


    cout << "Enter a number find odd or even: ";


    while (!(cin >> number && number > 0))
    {
       cout << "Invalid number, Enter any positive number: ";
       cin.clear();
       cin.ignore(1000, '\n');
    }


    if ((number & 1) == 0){
        cout << number << " is Even Number"<< endl;
    }else{
        cout << number << " is odd Number" << endl;
    }

    // 0 1 0 0 1 0 = number = 18 binary form.
    // 0 0 0 0 0 1 = this is meant (number & 1)
    // now at right side if 1 & 1 that number will be odd and 1 & 0 will be 0 which will be even 
    // 18 is even number

    // if we do for odd lets make nmber 19
    // 0 1 0 0 1 1 = number = 19 binary form.
    // 0 0 0 0 0 1 = this is meant (number & 1)
    // 0 0 0 0 0 1 = is nnot equal 0 this statment is false (number & 1) == 0) 19 will be odd number

    return 0;
}