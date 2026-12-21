// Evaluate a selected boolean logic gate.

#include <iostream>

using namespace std;

int main(){

    int gateChoice;
    int firstInput;
    int secondInput;

    cout << "Choose gate (1 = AND, 2 = OR, 3 = NAND, 4 = NOR, 5 = XOR, 6 = XNOR): ";
    cin >> gateChoice;
    cout << "Enter two binary inputs (0 or 1): ";
    cin >> firstInput >> secondInput;

    if (gateChoice < 1 || gateChoice > 6 || (firstInput != 0 && firstInput != 1) || (secondInput != 0 && secondInput != 1)) {
        cout << "Invalid input" << endl;
        return 0;
    }

    int result;

    switch (gateChoice)
    {
        case 1:
            result = firstInput && secondInput;
            break;
        case 2:
            result = firstInput || secondInput;
            break;
        case 3:
            result = !(firstInput && secondInput);
            break;
        case 4:
            result = !(firstInput || secondInput);
            break;
        case 5:
            result = firstInput ^ secondInput;
            break;
        default:
            result = !(firstInput ^ secondInput);
    }

    cout << "Output: " << result << endl;

    return 0;
}
