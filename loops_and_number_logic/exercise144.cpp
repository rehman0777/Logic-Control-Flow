// Count the total number of divisors of N in O(√N) time.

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


     int count = 0;

    int i; 
    
    for(i = 1; i * i <= num; i++){
        if(num % i == 0){
            cout << i << endl;
            count ++;
        }
    }

    i--; 

    for(; i >= 1; i--){
        if(num % i == 0 && i != num / i){
            cout << num / i << endl;
            count ++;
        }
    }

    cout << count << endl;

    return 0;
}