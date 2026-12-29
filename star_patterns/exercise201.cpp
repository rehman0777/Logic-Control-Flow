// Print a single line of N stars separated by spaces.

#include <iostream>

using namespace std;

int main(){

    int num;

    cout << "Enter an positive number: ";

    while (!(cin >> num) || num < 1)
    {
        cout << "Invalid input!! Enter a positive number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    for(int st = 1; st <= num; st++){
        cout << "* ";
    }

    cout << endl;

    return 0;
}
