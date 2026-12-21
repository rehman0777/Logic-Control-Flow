// Calculate the sum and product of all digits of an arbitrary integer.


#include <iostream>
#include <cmath>

using namespace std;


int main (){

    long long number;

    cout << "Enter an integer: ";
    cin >> number;

     if (number == 0) {
        cout << "Sum of digits: 0" << endl;
        cout << "Product of digits: 0" << endl;
        return 0;
    }

    number = abs(number);

  
    long long sum = 0;
    long long product = 1;

    while (number > 0)
    {
       int digits =  number % 10;
        sum = sum + digits;
        product = product * digits;
        number = number / 10;
    }


    cout << "Sum of digits: " << sum << endl;
    cout << "Product of digits: " << product << endl;
    


    return 0;
}