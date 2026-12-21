// Determine if a chess rook can attack a piece in one move.

#include <iostream>

using namespace std;

bool isValidSquare(int row, int column){
    return row >= 1 && row <= 8 && column >= 1 && column <= 8;
}

int main(){

    int rookRow, rookColumn;
    int pieceRow, pieceColumn;

    cout << "Enter rook position (row column): ";
    cin >> rookRow >> rookColumn;
    cout << "Enter piece position (row column): ";
    cin >> pieceRow >> pieceColumn;

    if (!isValidSquare(rookRow, rookColumn) || !isValidSquare(pieceRow, pieceColumn)) {
        cout << "Invalid chessboard position" << endl;
    }else if (rookRow == pieceRow && rookColumn == pieceColumn){
        cout << "Rook and piece are on the same square" << endl;
    }else if (rookRow == pieceRow || rookColumn == pieceColumn){
        cout << "Rook can attack the piece" << endl;
    }else{
        cout << "Rook cannot attack the piece in one move" << endl;
    }

    return 0;
}
