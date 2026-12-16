// Calculate simple interest given Principal, Rate, and Time.
// Calculate compound interest using std::pow from <cmath> .


#include <iostream>
#include <string>
#include <cmath>
#include <iomanip>

int main(){

    double principal;
    double rate;
    std::string input;
    double time;
    char unit;

    std::cout << "Enter investment amount: ";

    while (!(std::cin >> principal) || principal < 0)
    {
        std::cout << "Invalid number!! Enter any positive number \n";
        std::cout << "Enter again: ";
        std::cin.clear();
        std::cin.ignore(1000, '\n');
    }

    std::cout << "Enter interest rate % :";

    while (!(std::cin >> rate) || rate < 0)
    {
       std::cout << "Invalid Number!! Enter any positive number \n";
       std::cout << "Enter again: ";
       std::cin.clear();
       std::cin.ignore(1000, '\n');
    }

    std::cin.ignore(1000, '\n');
    std::cout << "Enter time unit (y = years, m = months, d = days): ";
    std::getline(std::cin, input);

    while (input.length() != 1 || (std::tolower(input[0]) != 'y' && std::tolower(input[0]) != 'm' && std::tolower(input[0]) != 'd'))
    {
        std::cout << "Invalid Character!! Enter only y, m, or d: ";
        std::getline(std::cin, input); 
    }
    // convert unit to lowercase and it i final unit
    unit = std::tolower(input[0]);

    // input for taking number
    std::cout << "Enter time in number: ";

    while (!(std::cin >> time) || time < 0)
    {
       std::cout << "Invalid Number!! Enter any positive number \n";
       std::cout << "Enter again: ";
       std::cin.clear();
       std::cin.ignore(1000, '\n');
    }


    // time conversion
    double timeInYear = time;
    if( unit == 'm'){
        timeInYear = time / 12.0;
    }else if (unit == 'd'){
        timeInYear = time / 365.0;
    }


    double totalAmount;
    double compoundInterest;

    totalAmount = principal * std::pow(1.0 + rate / 100.0, timeInYear);

    compoundInterest =  totalAmount - principal;



    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Total Amount: " << totalAmount << '\n';
    std::cout << "Interest: " << compoundInterest << '\n';



    return 0;
}