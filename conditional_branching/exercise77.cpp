// Check whether a given year is a leap year.

#include <iostream>

using namespace std;

int main(){

    int year;

    cout << "Enter a year: ";

    while (!(cin >> year) || year < 1)
    {
        cout << "Invalid year!! Enter a positive year: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    bool isLeapYear = (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);

    if (isLeapYear) {
        cout << year << " is a leap year" << endl;
    }else{
        cout << year << " is not a leap year" << endl;
    }

    return 0;
}
