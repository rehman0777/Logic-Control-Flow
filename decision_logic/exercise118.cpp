// Find the minimum number of square flagstones needed to cover a plaza.

#include <iostream>

using namespace std;

int main(){

    unsigned long long length;
    unsigned long long width;
    unsigned long long flagstoneSize;

    cout << "Enter plaza length, width, and flagstone size: ";

    while (!(cin >> length >> width >> flagstoneSize) || length == 0 || width == 0 || flagstoneSize == 0)
    {
        cout << "Invalid input!! Enter positive values: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    unsigned long long flagstonesForLength = length / flagstoneSize;
    unsigned long long flagstonesForWidth = width / flagstoneSize;

    if (length % flagstoneSize != 0) {
        flagstonesForLength++;
    }

    if (width % flagstoneSize != 0) {
        flagstonesForWidth++;
    }

    cout << "Minimum flagstones needed: " << flagstonesForLength * flagstonesForWidth << endl;

    return 0;
}
