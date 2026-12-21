// Determine if a chess queen can attack a piece in one move.

#include <iostream>
#include <cstdlib>

using namespace std;

bool isValidSquare(int row, int column){
    return row >= 1 && row <= 8 && column >= 1 && column <= 8;
}

int main(){

    int queenRow, queenColumn;
    int pieceRow, pieceColumn;

    cout << "Enter queen position (row column): ";
    cin >> queenRow >> queenColumn;
    cout << "Enter piece position (row column): ";
    cin >> pieceRow >> pieceColumn;

    if (!isValidSquare(queenRow, queenColumn) || !isValidSquare(pieceRow, pieceColumn)) {
        cout << "Invalid chessboard position" << endl;
    }else if (queenRow == pieceRow && queenColumn == pieceColumn){
        cout << "Queen and piece are on the same square" << endl;
    }else if (queenRow == pieceRow || queenColumn == pieceColumn || abs(queenRow - pieceRow) == abs(queenColumn - pieceColumn)){
        cout << "Queen can attack the piece" << endl;
    }else{
        cout << "Queen cannot attack the piece in one move" << endl;
    }

    return 0;
}
