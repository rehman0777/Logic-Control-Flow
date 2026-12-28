// Read numbers until -1, then output count, sum, and average.

#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    double number;
    double sum = 0;
    long long count = 0;

    cout << "Enter numbers (-1 to finish): ";

    while (cin >> number && number != -1)
    {
        sum += number;
        count++;
    }

    if (!cin) {
        cout << "Invalid input; enter numbers only" << endl;
        return 0;
    }
    cout << "Count: " << count << endl;
    cout << "Sum: " << sum << endl;
    if (count > 0) {
        cout << fixed << setprecision(2);
        cout << "Average: " << sum / count << endl;
    }else{
        cout << "Average: no numbers entered" << endl;
    }

    return 0;
}
