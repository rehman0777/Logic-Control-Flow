// Calculate parking fee: $2 for first 2 hours, $1.50/hr up to 5 hours, flat $10
// max per day.

#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    double hours;

    cout << "Enter parking hours (up to 24): ";

    while (!(cin >> hours) || hours <= 0 || hours > 24)
    {
        cout << "Invalid hours!! Enter hours from more than 0 to 24: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    double parkingFee;

    if (hours <= 2) {
        parkingFee = 2.00;
    }else if (hours <= 5){
        parkingFee = 2.00 + ((hours - 2) * 1.50);
    }else{
        parkingFee = 10.00;
    }

    cout << fixed << setprecision(2);
    cout << "Parking fee: $" << parkingFee << endl;

    return 0;
}
