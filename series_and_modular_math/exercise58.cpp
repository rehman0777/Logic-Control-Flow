// Calculate the sum of squares of the first N natural numbers.

#include <iostream>

using namespace std;

int main(){

    long long number;

    cout << "Enter N: ";

    while (!(cin >> number) || number < 1)
    {
        cout << "Invalid number!! Enter a positive number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long firstPart = number;
    long long secondPart = number + 1;
    long long thirdPart = (2 * number) + 1;

    if (firstPart % 2 == 0) {
        firstPart /= 2;
    }else if (secondPart % 2 == 0) {
        secondPart /= 2;
    }else{
        thirdPart /= 2;
    }

    if (firstPart % 3 == 0) {
        firstPart /= 3;
    }else if (secondPart % 3 == 0) {
        secondPart /= 3;
    }else{
        thirdPart /= 3;
    }

    long long sumOfSquares = firstPart * secondPart * thirdPart;

    cout << "Sum of squares: " << sumOfSquares << endl;

    return 0;
}
