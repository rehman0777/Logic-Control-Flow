// convert a total number of seconds into hours, minutes, and remaining
// seconds.

#include <iostream>


using namespace std;


int main(){

    int totalSec, remainingSecond;

    cout << "Enter second in number: ";
    while (!(cin >> totalSec) || totalSec < 0)
    {
        cout << "Invalid!! Enter again total seconds: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    

    int totalMint = totalSec / 60;
    remainingSecond = totalSec % 60;

    int getHours = totalMint / 60;
    int remainingMint = totalMint % 60;


     cout << "total time is: "  << getHours << "-hrs, " << remainingMint << "-mints, " << remainingSecond << "-seconds" << endl;



    return 0;
}