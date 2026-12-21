// Compute the angle in degrees between the hour and minute hands of a 12-hour clock.

#include <iostream>
#include <cmath>

using namespace std;

int main(){

    int hours;
    int minutes;

    cout << "Enter hours (1 to 12) and minutes (0 to 59): ";

    while (!(cin >> hours >> minutes) || hours < 1 || hours > 12 || minutes < 0 || minutes > 59)
    {
        cout << "Invalid time!! Enter hours (1 to 12) and minutes (0 to 59): ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    double hourAngle = (hours % 12) * 30.0 + minutes * 0.5;
    double minuteAngle = minutes * 6.0;
    double angle = abs(hourAngle - minuteAngle);

    if (angle > 180.0) {
        angle = 360.0 - angle;
    }

    cout << "Angle between clock hands: " << angle << " degrees" << endl;

    return 0;
}
