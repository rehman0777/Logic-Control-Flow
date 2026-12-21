// Compute progressive income tax from annual salary.

#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    double annualSalary;

    cout << "Enter annual salary: ";

    while (!(cin >> annualSalary) || annualSalary < 0)
    {
        cout << "Invalid number!! Enter a non-negative salary: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    constexpr double firstLimit = 250000;
    constexpr double secondLimit = 500000;
    constexpr double thirdLimit = 1000000;
    constexpr double fourthLimit = 2000000;
    double tax = 0;

    if (annualSalary > firstLimit) {
        double taxableAmount = annualSalary - firstLimit;

        if (taxableAmount <= secondLimit - firstLimit) {
            tax = taxableAmount * 0.05;
        }else if (taxableAmount <= thirdLimit - firstLimit){
            tax = ((secondLimit - firstLimit) * 0.05) + ((taxableAmount - (secondLimit - firstLimit)) * 0.10);
        }else if (taxableAmount <= fourthLimit - firstLimit){
            tax = ((secondLimit - firstLimit) * 0.05) + ((thirdLimit - secondLimit) * 0.10) + ((taxableAmount - (thirdLimit - firstLimit)) * 0.15);
        }else{
            tax = ((secondLimit - firstLimit) * 0.05) + ((thirdLimit - secondLimit) * 0.10) + ((fourthLimit - thirdLimit) * 0.15) + ((taxableAmount - (fourthLimit - firstLimit)) * 0.20);
        }
    }

    cout << fixed << setprecision(2);
    cout << "Income tax: $" << tax << endl;
    cout << "Salary after tax: $" << annualSalary - tax << endl;

    return 0;
}
