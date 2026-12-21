// Simulate a traffic light transition using enum class and switch.

#include <iostream>

using namespace std;

enum class TrafficLight
{
    Red = 1,
    Green = 2,
    Yellow = 3
};

int main(){

    int lightChoice;

    cout << "Enter traffic light (1 = Red, 2 = Green, 3 = Yellow): ";

    while (!(cin >> lightChoice) || lightChoice < 1 || lightChoice > 3)
    {
        cout << "Invalid choice!! Enter 1 for Red, 2 for Green, or 3 for Yellow: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    TrafficLight currentLight = static_cast<TrafficLight>(lightChoice);

    switch (currentLight)
    {
        case TrafficLight::Red:
            cout << "Next traffic light: Green" << endl;
            break;
        case TrafficLight::Green:
            cout << "Next traffic light: Yellow" << endl;
            break;
        case TrafficLight::Yellow:
            cout << "Next traffic light: Red" << endl;
            break;
    }

    return 0;
}
