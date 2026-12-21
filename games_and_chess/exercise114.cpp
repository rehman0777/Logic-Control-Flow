// Find the minimum moves for a king on an 8x8 chessboard.

#include <iostream>
#include <cstdlib>

using namespace std;

bool isValidSquare(int row, int column){
    return row >= 1 && row <= 8 && column >= 1 && column <= 8;
}

int main(){

    int startRow, startColumn;
    int targetRow, targetColumn;

    cout << "Enter king position (row column): ";
    cin >> startRow >> startColumn;
    cout << "Enter target position (row column): ";
    cin >> targetRow >> targetColumn;

    if (!isValidSquare(startRow, startColumn) || !isValidSquare(targetRow, targetColumn)) {
        cout << "Invalid chessboard position" << endl;
        return 0;
    }

    int rowDifference = abs(startRow - targetRow);
    int columnDifference = abs(startColumn - targetColumn);
    int moves = (rowDifference > columnDifference) ? rowDifference : columnDifference;

    cout << "Minimum king moves: " << moves << endl;

    return 0;
}
