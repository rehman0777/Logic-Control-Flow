// Compute the sum of digits of a fixed 3-digit integer without using loops.

#include <iostream>

using namespace std;


int main(){

    int number = 456;

    int num1 = number % 10;  // last num store

    int removeLastNum = number / 10; // removed last number remain 2 numbers now

    int num2 = removeLastNum % 10; // store second last 

    int num3 = removeLastNum / 10; // by removing second last number, here remains 1st number whidh is store now.

    int sumOf3 = num1 + num2 + num3;


    cout << sumOf3 << endl;

    return 0;
}
