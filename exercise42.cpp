

// Read a full line of text containing spaces using std::getline after
// reading an integer with std::cin (handle buffer newline).


#include <iostream>
#include <string>





int main(){

    std::string name;
    int number;


    std::cout << "Enter a number: ";
    std::cin >> number;

    std::cin.ignore();
    
    std::cout << "Enter your name: ";
    std::getline(std::cin, name);


    

    return 0;
}