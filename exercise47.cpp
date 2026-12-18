// Calculate the minimum number of currency notes (100, 50, 20, 10, 5, 1)
// needed to make a given amount.


#include <iostream>

using namespace std;


int main (){

    int amount = 14002;
    int remainingAmount = 0;

    int note100;
    int note50;
    int note20;
    int note10;
    int note5;
    int note1;


    note100 = amount / 100;
    remainingAmount = amount % 100;

    note50 = remainingAmount / 50;
    remainingAmount = remainingAmount % 50;

    note20 = remainingAmount / 20;
    remainingAmount = remainingAmount % 20;

    note10 = remainingAmount / 10;
    remainingAmount = remainingAmount % 10;

    note5 = remainingAmount / 5;
    remainingAmount = remainingAmount % 5;

    note1 = remainingAmount;


    int totalUsedNote = note100 + note50 + note20 + note10 + note5 + note1;

    cout << "Total used note are: " << totalUsedNote 
    << " for your amount " 
    << amount << "."  << endl;
    cout << "Note 100: " << note100 << endl;
    cout << "Note 50: " << note50 << endl;
    cout << "Note 20: " << note20 << endl;
    cout << "Note 10: " << note10 << endl;
    cout << "Note 5: " << note5 << endl;
    cout << "Note 1: " << note1 << endl;

    return 0;
}