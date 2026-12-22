// Swap the first and last digits of a positive integer mathematically.


#include <iostream>
#include <ctgmath>

using namespace std;

int main(){

    int number;

    cout << "Enter an positive Integer: ";

    while (!(cin >> number))
    {
        cout << "Invalid! Enter again: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    number = abs(number);
    

    if (number < 10) {
        cout << "Swapped: " << number << endl;
        return 0;
    }

    int lastnumber = number % 10;

    int power = 1;
    int temp = number;

    while (temp >= 10) {
        temp /= 10;
        power *= 10;
    }

    int firstNumber = temp; 

    int middlePart = (number % power) / 10;

    int swappedNum = (lastnumber * power) + (middlePart * 10) + firstNumber;

    cout << "Original: " << number << endl;
    cout << "Swapped: " << swappedNum << endl;


    return 0;
}