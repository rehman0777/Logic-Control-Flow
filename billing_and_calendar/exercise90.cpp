// Validate whether a given date is a valid calendar date.

#include <iostream>

using namespace std;

bool isLeapYear(int year){
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

int getDaysInMonth(int month, int year){
    if (month == 2) {
        return isLeapYear(year) ? 29 : 28;
    }

    if (month == 4 || month == 6 || month == 9 || month == 11) {
        return 30;
    }

    return 31;
}

int main(){

    int day;
    int month;
    int year;

    cout << "Enter date (day month year): ";
    cin >> day >> month >> year;

    bool isValidDate = year > 0 && month >= 1 && month <= 12 && day >= 1 && day <= getDaysInMonth(month, year);

    if (isValidDate) {
        cout << "Valid date" << endl;
    }else{
        cout << "Invalid date" << endl;
    }

    return 0;
}
