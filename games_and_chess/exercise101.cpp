// Determine if a chess bishop can attack a piece in one move.

#include <iostream>
#include <cstdlib>

using namespace std;

bool isValidSquare(int row, int column){
    return row >= 1 && row <= 8 && column >= 1 && column <= 8;
}

int main(){

    int bishopRow, bishopColumn;
    int pieceRow, pieceColumn;

    cout << "Enter bishop position (row column): ";
    cin >> bishopRow >> bishopColumn;
    cout << "Enter piece position (row column): ";
    cin >> pieceRow >> pieceColumn;

    if (!isValidSquare(bishopRow, bishopColumn) || !isValidSquare(pieceRow, pieceColumn)) {
        cout << "Invalid chessboard position" << endl;
    }else if (bishopRow == pieceRow && bishopColumn == pieceColumn){
        cout << "Bishop and piece are on the same square" << endl;
    }else if (abs(bishopRow - pieceRow) == abs(bishopColumn - pieceColumn)){
        cout << "Bishop can attack the piece" << endl;
    }else{
        cout << "Bishop cannot attack the piece in one move" << endl;
    }

    return 0;
}
