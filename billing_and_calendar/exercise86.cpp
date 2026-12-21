// Calculate an electricity bill using progressive slabs and a 20% surcharge.

#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    double units;

    cout << "Enter electricity units used: ";

    while (!(cin >> units) || units < 0)
    {
        cout << "Invalid number!! Enter non-negative units: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    constexpr double firstSlabRate = 0.50;
    constexpr double secondSlabRate = 0.75;
    constexpr double thirdSlabRate = 1.20;
    constexpr double finalSlabRate = 1.50;
    double bill = 0;

    if (units <= 50) {
        bill = units * firstSlabRate;
    }else if (units <= 150){
        bill = (50 * firstSlabRate) + ((units - 50) * secondSlabRate);
    }else if (units <= 250){
        bill = (50 * firstSlabRate) + (100 * secondSlabRate) + ((units - 150) * thirdSlabRate);
    }else{
        bill = (50 * firstSlabRate) + (100 * secondSlabRate) + (100 * thirdSlabRate) + ((units - 250) * finalSlabRate);
    }

    double surcharge = bill * 0.20;
    double totalBill = bill + surcharge;

    cout << fixed << setprecision(2);
    cout << "Bill before surcharge: $" << bill << endl;
    cout << "Surcharge: $" << surcharge << endl;
    cout << "Total electricity bill: $" << totalBill << endl;

    return 0;
}
