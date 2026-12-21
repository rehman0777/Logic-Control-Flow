// Determine the sign of the product of all integers in an inclusive range.

#include <iostream>

using namespace std;

int main(){

    long long start;
    long long end;

    cout << "Enter range A and B: ";

    while (!(cin >> start >> end) || start > end)
    {
        cout << "Invalid range!! Enter A less than or equal to B: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    if (start <= 0 && end >= 0) {
        cout << "Product sign: 0" << endl;
    }else if (start > 0){
        cout << "Product sign: +" << endl;
    }else{
        long long numberOfNegativeValues = end - start + 1;

        if (numberOfNegativeValues % 2 == 0) {
            cout << "Product sign: +" << endl;
        }else{
            cout << "Product sign: -" << endl;
        }
    }

    return 0;
}
