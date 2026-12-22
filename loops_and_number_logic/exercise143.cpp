// Print all factors (divisors) of a positive integer N in O(√N) time in sorted
// order.


#include <iostream>

using namespace std;


int main(){

    int num;
    cout << "Enter an positive integer: ";

    while (!(cin >> num) || num <= 0)
    {
        cout << "Invalid!! Enter again an positive integer: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }


    int i; // this is out bcz 2nd loop can access it.

    for(i = 1; i * i <= num; i++){
        if(num % i == 0){
            cout << i << endl;
        }
    }

    i--; //this dicreament safe us form one extra loop bcz i++ add one number more after ending loop. 2nd it also safe from overflowing if there is big number.

    for(; i >= 1; i--){
        if(num % i == 0 && i != num / i){
            cout << num / i << endl;
        }
    }

    return 0;
}