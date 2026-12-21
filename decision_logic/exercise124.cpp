// Determine the Northern Hemisphere season from a month and day.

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

    cout << "Enter day, month, and year: ";
    cin >> day >> month >> year;

    if (year < 1 || month < 1 || month > 12 || day < 1 || day > getDaysInMonth(month, year)) {
        cout << "Invalid date" << endl;
    }else if ((month == 3 && day >= 20) || month == 4 || month == 5 || (month == 6 && day <= 20)){
        cout << "Season: Spring" << endl;
    }else if ((month == 6 && day >= 21) || month == 7 || month == 8 || (month == 9 && day <= 22)){
        cout << "Season: Summer" << endl;
    }else if ((month == 9 && day >= 23) || month == 10 || month == 11 || (month == 12 && day <= 20)){
        cout << "Season: Autumn" << endl;
    }else{
        cout << "Season: Winter" << endl;
    }

    return 0;
}
