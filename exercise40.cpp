// Find the maximum of three numbers using nested ternary operators.

#include <iostream>

using namespace std;

int main(){

    int a, b, c;

        
    cout << "Enter any 3 numbers: ";

    while (!(cin >> a >> b >> c))
    {
        cout << "Invalid Number!! Enter any two numbers: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }


    int maxNum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    cout << maxNum << " is the greatest number" << endl;
    

    return 0;
}
