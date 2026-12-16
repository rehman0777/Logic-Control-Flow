// Convert temperature from Celsius to Fahrenheit with 2 decimal places of
// precision using <iomanip> .


#include <iostream>
#include <iomanip>

using namespace std;


int main(){

    double temperature;

    cout << "Enter temperature in Celsius: ";

    while (!(cin >> temperature))
    {
        cout << "invalid number enter any number. \n";
        cout << "Enter number again: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

        cout << fixed << setprecision(2);
        cout << "Temperature in Celsius: " << temperature << "C" << endl;
        cout << "Temperature in Fahrenheit: " << (temperature * 9.0 / 5.0) + 32.0 << "F" << endl;
 
    
    return 0;
}