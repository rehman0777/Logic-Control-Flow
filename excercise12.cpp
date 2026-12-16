// Convert temperature from Fahrenheit to Celsius, avoiding integer division
// truncation.


#include <iostream>
#include <iomanip>


int main(){

    double temperature;

    std::cout << "Enter temperature in Celsius: ";

    while (!(std::cin >> temperature))
    {
        std::cout << "invalid number enter any number. \n";
        std::cout << "Enter number again: ";
        std::cin.clear();
        std::cin.ignore(1000, '\n');
    }

        std::cout << std::fixed << std::setprecision(2);
        std::cout << "Temperature in Fahrenheit: " << temperature << "F" << std::endl;
        std::cout << "Temperature in Celsius: " << (temperature - 32) * 9.0 / 5.0 << "C" << std::endl;
 
    
    return 0;
}