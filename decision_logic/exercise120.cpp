// Simulate an ATM withdrawal with a transaction fee.

#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    int withdrawalAmount;
    double balance;

    cout << "Enter withdrawal amount and account balance: ";

    while (!(cin >> withdrawalAmount >> balance) || withdrawalAmount < 0 || balance < 0)
    {
        cout << "Invalid input!! Enter non-negative amount and balance: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    if (withdrawalAmount > 0 && withdrawalAmount % 5 == 0 && balance >= withdrawalAmount + 0.50) {
        balance -= withdrawalAmount + 0.50;
        cout << "Withdrawal successful" << endl;
    }else{
        cout << "Withdrawal failed" << endl;
    }

    cout << fixed << setprecision(2);
    cout << "Remaining balance: $" << balance << endl;

    return 0;
}
