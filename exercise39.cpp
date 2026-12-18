// Find the maximum of two numbers using only the ternary conditional
// operator ( ?: ).

#include <iostream>

using namespace std;

int main(){

    int a, b;

        
    cout << "Enter any two numbers: ";

    while (!(cin >> a >> b))
    {
        cout << "Invalid Number!! Enter any two numbers: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }


    (a > b) ? cout << a << " is a greater number" << endl : cout << b << " is a greater number" << endl;
    

    return 0;
}
