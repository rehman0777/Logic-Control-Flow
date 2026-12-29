// Print a full diamond pattern of stars (pyramid on
// top, inverted pyramid below).

#include <iostream>

using namespace std;

int main(){

    int size;

    cout << "Enter diamond size N: ";

    while (!(cin >> size) || size < 1)
    {
        cout << "Invalid input!! Enter a positive size: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

   for(int row = 1; row <= size; row++){
        for(int sp = 1; sp <= size - row; sp++){
            cout << " ";
        }
        for(int st = 1; st <= 2 * row - 1; st++){
            cout << "*";
        }
        cout << endl; 
   }


   for(int rr = size; rr >= 1; rr--){
     for(int sp = 1; sp <= size - rr; sp++){
            cout << " ";
     }
      for(int st = 1; st <= 2 * rr - 1; st++){
            cout << "*";
     }
    cout << endl; 
   }

    return 0;
}
