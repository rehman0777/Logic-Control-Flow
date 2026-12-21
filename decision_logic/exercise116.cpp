// Check if a watermelon can be split into two even positive parts.

#include <iostream>

using namespace std;

int main(){

    int weight;

    cout << "Enter watermelon weight: ";

    while (!(cin >> weight) || weight <= 0)
    {
        cout << "Invalid weight!! Enter a positive weight: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    if (weight > 2 && weight % 2 == 0) {
        cout << "Yes, it can be split into two even positive parts" << endl;
    }else{
        cout << "No, it cannot be split into two even positive parts" << endl;
    }

    return 0;
}
