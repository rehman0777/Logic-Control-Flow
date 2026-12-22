// Find the first and last digit of an integer and compute their sum.


#include <iostream>
#include <cstdlib> 

using namespace std;

int findFirstLastSum(int n){

    int lastDigit = n % 10;

    long long firstDigit = n;

    while (firstDigit >= 10) {
        firstDigit = firstDigit / 10;
    }

    int sum = firstDigit + lastDigit;

    return sum;

}

int main(){

    long long number;
    cout << "Enter an integer: ";
    cin >> number;

    number = abs(number);

    cout << "Sum: " << findFirstLastSum(number) << endl;

    return 0;
}