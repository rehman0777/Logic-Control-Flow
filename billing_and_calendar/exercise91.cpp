// Compute the next calendar date from a valid input date.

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

    while (!(cin >> day >> month >> year) || year < 1 || month < 1 || month > 12 || day < 1 || day > getDaysInMonth(month, year))
    {
        cout << "Invalid date!! Enter date (day month year): ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    day++;

    if (day > getDaysInMonth(month, year)) {
        day = 1;
        month++;

        if (month > 12) {
            month = 1;
            year++;
        }
    }

    cout << "Next date: " << day << "/" << month << "/" << year << endl;

    return 0;
}
