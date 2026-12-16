// Calculate simple interest given Principal, Rate, and Time.


#include <iostream>
#include <iomanip>
#include <string>
#include <cctype>

int main(){


    double principal;
    double rate;
    double time;
    std::string input;
    char unit;


    // input for principal (invesment amount)
    std::cout << "Enter principal amount: ";

    while (!(std::cin >> principal) || principal < 0)
    {
        std::cout << "Invalid Number!! Enter positive number";
        std::cout << "Enter again: ";
        std::cin.clear();
        std::cin.ignore(1000, '\n');
    }

    // input for rate (interest rate)
    std::cout << "Enter annual rate (%): ";

    while (!(std::cin >> rate) || rate < 0)
    {
        std::cout << "Invalid Number!! Enter positive number";
        std::cout << "Enter again: ";
        std::cin.clear();
        std::cin.ignore(1000, '\n');
    }

    // input for time's unit.
    std::cin.ignore(1000, '\n');
    std::cout << "Enter time unit (y = years, m = months, d = days): ";
    std::getline(std::cin, input);
    
    while (input.length() != 1 || (std::tolower(input[0]) != 'y' && std::tolower(input[0]) != 'm' && std::tolower(input[0])  != 'd')) {
        std::cout << "Invalid Character!! Enter only y, m, or d: ";
        std::getline(std::cin, input); 
    }

    unit = std::tolower(input[0]);


    // input for time.
    std::cout << "Enter annual time : ";

    while (!(std::cin >> time) || time < 0)
    {
        std::cout << "Invalid Number!! Enter positive number";
        std::cout << "Enter again: ";
        std::cin.clear();
        std::cin.ignore(1000, '\n');
    }


    // time conversion
     double timeInYears = time;
    if (unit == 'm') {
        timeInYears = time / 12.0;
    } else if (unit == 'd') {
        timeInYears = time / 365.0;
    }

    // calculation total interest base on rate and final ammount.
    double interest = (principal * rate * timeInYears) / 100.0;
    double totalAmount = principal + interest;

   
    
    std::string unitName; 
    if (unit == 'm') {
        (time == 1)? unitName = "Month" : unitName = "Months";
    } else if (unit == 'd') {
        (time == 1)? unitName = "Day" : unitName = "Days";
    } else {
         (time == 1)? unitName = "Year" : unitName = "Years";
    }

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Interest: " << interest << '\n';
    std::cout << "After: " << time << unitName << '\n';
    std::cout << "Total Amount: " << totalAmount << '\n';


    return 0;
}