// Extract and print the last digit of any positive integer.


#include <iostream>

using namespace std;

int main(){

    int number = 1234;
    int getLastNum = number % 10;

    cout << getLastNum << endl;

    return 0;
}