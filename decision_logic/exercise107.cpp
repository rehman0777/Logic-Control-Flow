// Validate a 24-hour time and convert it to 12-hour AM/PM format.

#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int hours;
    int minutes;
    int seconds;

    cout << "Enter time (HH MM SS): ";

    while (!(cin >> hours >> minutes >> seconds) || hours < 0 || hours > 23 || minutes < 0 || minutes > 59 || seconds < 0 || seconds > 59)
    {
        cout << "Invalid time!! Enter time (HH MM SS): ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    string period = (hours < 12) ? "AM" : "PM";
    int twelveHour = hours % 12;

    if (twelveHour == 0) {
        twelveHour = 12;
    }

    cout << setfill('0') << setw(2) << twelveHour << ":" << setw(2) << minutes << ":" << setw(2) << seconds << " " << period << endl;

    return 0;
}
