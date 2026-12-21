// Find the minimum elephant moves needed to reach coordinate X.

#include <iostream>

using namespace std;

int main(){

    int coordinate;

    cout << "Enter coordinate X: ";

    while (!(cin >> coordinate) || coordinate < 0)
    {
        cout << "Invalid number!! Enter a non-negative coordinate: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    int minimumMoves = (coordinate + 4) / 5;

    cout << "Minimum moves: " << minimumMoves << endl;

    return 0;
}
