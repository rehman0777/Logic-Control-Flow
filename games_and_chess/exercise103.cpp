// Determine if a chess knight can jump to another square in one move.

#include <iostream>
#include <cstdlib>

using namespace std;

bool isValidSquare(int row, int column){
    return row >= 1 && row <= 8 && column >= 1 && column <= 8;
}

int main(){

    int knightRow, knightColumn;
    int targetRow, targetColumn;

    cout << "Enter knight position (row column): ";
    cin >> knightRow >> knightColumn;
    cout << "Enter target position (row column): ";
    cin >> targetRow >> targetColumn;

    if (!isValidSquare(knightRow, knightColumn) || !isValidSquare(targetRow, targetColumn)) {
        cout << "Invalid chessboard position" << endl;
        return 0;
    }

    int rowDifference = abs(knightRow - targetRow);
    int columnDifference = abs(knightColumn - targetColumn);

    if ((rowDifference == 2 && columnDifference == 1) || (rowDifference == 1 && columnDifference == 2)) {
        cout << "Knight can move to the target square" << endl;
    }else{
        cout << "Knight cannot move to the target square in one move" << endl;
    }

    return 0;
}
