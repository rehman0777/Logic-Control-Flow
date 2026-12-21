// Print the number of days in a month and year.

#include <iostream>

using namespace std;

bool isLeapYear(int year){
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

int main(){

    int month;
    int year;

    cout << "Enter month (1 to 12) and year: ";

    while (!(cin >> month >> year) || month < 1 || month > 12 || year < 1)
    {
        cout << "Invalid input!! Enter month (1 to 12) and a positive year: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    int days;

    switch (month)
    {
        case 2:
            days = isLeapYear(year) ? 29 : 28;
            break;
        case 4:
        case 6:
        case 9:
        case 11:
            days = 30;
            break;
        default:
            days = 31;
    }

    cout << "Number of days: " << days << endl;

    return 0;
}
