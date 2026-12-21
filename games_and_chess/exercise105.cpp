// Evaluate the winner of Rock-Paper-Scissors using modulo arithmetic.

#include <iostream>

using namespace std;

int main(){

    int firstPlayer;
    int secondPlayer;

    cout << "Enter choices (0 = Rock, 1 = Paper, 2 = Scissors): ";

    while (!(cin >> firstPlayer >> secondPlayer) || firstPlayer < 0 || firstPlayer > 2 || secondPlayer < 0 || secondPlayer > 2)
    {
        cout << "Invalid choice!! Enter choices from 0 to 2: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    int difference = (firstPlayer - secondPlayer + 3) % 3;

    if (difference == 0) {
        cout << "Game is a draw" << endl;
    }else if (difference == 1){
        cout << "Player 1 wins" << endl;
    }else{
        cout << "Player 2 wins" << endl;
    }

    return 0;
}
