// Find the XOR of all integers in an inclusive range [L, R].

#include <iostream>

using namespace std;

unsigned long long findXorFromZero(unsigned long long number){

    switch (number % 4)
    {
        case 0:
            return number;
        case 1:
            return 1;
        case 2:
            return number + 1;
        default:
            return 0;
    }
}

int main(){

    unsigned long long left;
    unsigned long long right;

    cout << "Enter L and R: ";

    while (!(cin >> left >> right) || left > right)
    {
        cout << "Invalid range!! Enter L less than or equal to R: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    unsigned long long xorValue;

    if (left == 0) {
        xorValue = findXorFromZero(right);
    }else{
        xorValue = findXorFromZero(right) ^ findXorFromZero(left - 1);
    }

    cout << "XOR from " << left << " to " << right << ": " << xorValue << endl;

    return 0;
}
