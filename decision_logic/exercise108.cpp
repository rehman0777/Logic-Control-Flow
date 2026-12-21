// Calculate a late library fine from return and due dates.

#include <iostream>

using namespace std;

int main(){

    int returnDay, returnMonth, returnYear;
    int dueDay, dueMonth, dueYear;

    cout << "Enter return date (day month year): ";
    cin >> returnDay >> returnMonth >> returnYear;
    cout << "Enter due date (day month year): ";
    cin >> dueDay >> dueMonth >> dueYear;

    int fine = 0;

    if (returnYear > dueYear) {
        fine = 10000;
    }else if (returnYear == dueYear && returnMonth > dueMonth){
        fine = 500 * (returnMonth - dueMonth);
    }else if (returnYear == dueYear && returnMonth == dueMonth && returnDay > dueDay){
        fine = 15 * (returnDay - dueDay);
    }

    cout << "Late fine: $" << fine << endl;

    return 0;
}
