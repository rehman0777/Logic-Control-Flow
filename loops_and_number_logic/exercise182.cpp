// Find the minimum and maximum from N integers without an array.

#include <iostream>

using namespace std;

int main(){

    int count;

    cout << "Enter number of integers: ";

    while (!(cin >> count) || count < 1)
    {
        cout << "Invalid input!! Enter a positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    int number, minimum, maximum;
    for (int index = 0; index < count; index++)
    {
        cout << "Enter integer " << index + 1 << ": ";
        while (!(cin >> number))
        {
            cout << "Invalid input!! Enter an integer: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }
        if (index == 0) {
            minimum = number;
            maximum = number;
        }else{
            if (number < minimum) {
                minimum = number;
            }
            if (number > maximum) {
                maximum = number;
            }
        }
    }
    cout << "Minimum: " << minimum << endl;
    cout << "Maximum: " << maximum << endl;

    return 0;
}
