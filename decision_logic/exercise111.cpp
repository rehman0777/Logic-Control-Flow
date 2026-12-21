// Compute profit or loss percentage from cost and selling prices.

#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    double costPrice;
    double sellingPrice;

    cout << "Enter cost price and selling price: ";

    while (!(cin >> costPrice >> sellingPrice) || costPrice <= 0 || sellingPrice < 0)
    {
        cout << "Invalid input!! Enter positive cost price and non-negative selling price: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    cout << fixed << setprecision(2);

    if (sellingPrice > costPrice) {
        double profitPercentage = ((sellingPrice - costPrice) / costPrice) * 100;
        cout << "Profit: " << profitPercentage << "%" << endl;
    }else if (sellingPrice < costPrice){
        double lossPercentage = ((costPrice - sellingPrice) / costPrice) * 100;
        cout << "Loss: " << lossPercentage << "%" << endl;
    }else{
        cout << "No profit and no loss" << endl;
    }

    return 0;
}
