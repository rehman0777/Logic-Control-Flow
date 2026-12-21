// Check whether three digits can be arranged as a valid H:MM 24-hour time.

#include <iostream>

using namespace std;

int main(){

    int firstDigit;
    int secondDigit;
    int thirdDigit;

    cout << "Enter three digits: ";

    while (!(cin >> firstDigit >> secondDigit >> thirdDigit) || firstDigit < 0 || firstDigit > 9 || secondDigit < 0 || secondDigit > 9 || thirdDigit < 0 || thirdDigit > 9)
    {
        cout << "Invalid input!! Enter three digits from 0 to 9: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    int digits[] = {firstDigit, secondDigit, thirdDigit};
    bool canMakeTime = false;

    for (int hourIndex = 0; hourIndex < 3; hourIndex++)
    {
        for (int minuteTensIndex = 0; minuteTensIndex < 3; minuteTensIndex++)
        {
            if (minuteTensIndex == hourIndex) {
                continue;
            }

            for (int minuteOnesIndex = 0; minuteOnesIndex < 3; minuteOnesIndex++)
            {
                if (minuteOnesIndex == hourIndex || minuteOnesIndex == minuteTensIndex) {
                    continue;
                }

                int hour = digits[hourIndex];
                int minutes = digits[minuteTensIndex] * 10 + digits[minuteOnesIndex];

                if (hour <= 9 && minutes <= 59) {
                    canMakeTime = true;
                    cout << "Valid time can be made: " << hour << ":";

                    if (minutes < 10) {
                        cout << "0";
                    }

                    cout << minutes << endl;
                    return 0;
                }
            }
        }
    }

    if (!canMakeTime) {
        cout << "A valid time cannot be made" << endl;
    }

    return 0;
}
