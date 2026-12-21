// Determine if sticks need lengthening to form a triangle.

#include <iostream>
#include <algorithm>

using namespace std;

int main(){

    long long firstStick;
    long long secondStick;
    long long thirdStick;

    cout << "Enter three stick lengths: ";

    while (!(cin >> firstStick >> secondStick >> thirdStick) || firstStick <= 0 || secondStick <= 0 || thirdStick <= 0)
    {
        cout << "Invalid length!! Enter three positive stick lengths: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    long long sticks[] = {firstStick, secondStick, thirdStick};
    sort(sticks, sticks + 3);

    if (sticks[0] + sticks[1] > sticks[2]) {
        cout << "The sticks already form a triangle" << endl;
    }else{
        long long requiredLengthening = sticks[2] - (sticks[0] + sticks[1]) + 1;
        cout << "Minimum lengthening needed: " << requiredLengthening << endl;
    }

    return 0;
}
