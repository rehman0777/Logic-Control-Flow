// Count the total number of digits in an integer (handling 0 and negative
// numbers accurately).


#include <iostream>

using namespace std;


int main(){

    long long num;

    cout << "Enter an integer: ";
       while (!(cin >> num))
    {
        cout << "Invalid hours!! Enter only integer number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    if (num == 0) {
        cout << "Total digits: 1" << endl;
        return 0;
    }

    if(num < 0){
        num = -num;
    }

    int count = 0;

    while (num > 0)
    {
        num = num / 10;
        count ++;   
    }
    
    cout << "Total digits: " << count << endl;



    return 0;
}