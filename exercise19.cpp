// convert a total number of seconds into hours, minutes, and remaining
// seconds.

#include <iostream>


using namespace std;


int main(){

    int totalDays, remainingDays;

    cout << "Enter Days in number: ";
    while (!(cin >> totalDays) || totalDays < 0)
    {
        cout << "Invalid!! Enter again total seconds: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

     int totalYears = totalDays / 365;
     remainingDays = totalDays - (totalYears * 365);
     
    int totalWeeks = remainingDays / 7;
    int finalDays = remainingDays - (totalWeeks * 7);
    
   

    cout << totalYears << "-years, " << totalWeeks << "-weeks, " << finalDays << "-days" << endl;


    return 0;
}