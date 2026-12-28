// Check if a non-negative integer is an automorphic number.

#include <iostream>

using namespace std;

int main(){

    long long number;

    cout << "Enter a non-negative integer (up to 3037000499): ";

    while (!(cin >> number) || number < 0 || number > 3037000499LL)
    {
        cout << "Invalid input!! Enter a number from 0 to 3037000499: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long square = number * number;
    long long temporary = number;
    bool isAutomorphic = true;
    do {
        if (temporary % 10 != square % 10) {
            isAutomorphic = false;
            break;
        }
        temporary /= 10;
        square /= 10;
    } while (temporary > 0);
    if (isAutomorphic) {
        cout << number << " is an automorphic number" << endl;
    }else{
        cout << number << " is not an automorphic number" << endl;
    }

    return 0;
}
