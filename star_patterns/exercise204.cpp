// Print a continuous counting triangle (Floyd's
// triangle).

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

    int count = 1;
    
    for(int row = 1; row <= num; row++){
        for(int c = 1; c <= row; c++){
            cout << count << (c < row ? ' ' : '\n');
            count++; 
        }
    }

    return 0;
}
