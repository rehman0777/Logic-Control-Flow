// Determine the color of a chessboard coordinate.

#include <iostream>
#include <cctype>

using namespace std;

int main(){

    char file;
    int rank;

    cout << "Enter chessboard coordinate (file rank): ";
    cin >> file >> rank;

    file = tolower(static_cast<unsigned char>(file));

    if (file < 'a' || file > 'h' || rank < 1 || rank > 8) {
        cout << "Invalid chessboard coordinate" << endl;
    }else if (((file - 'a' + 1) + rank) % 2 == 0){
        cout << "Square color: Black" << endl;
    }else{
        cout << "Square color: White" << endl;
    }

    return 0;
}
