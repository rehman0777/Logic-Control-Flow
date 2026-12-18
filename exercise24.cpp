// Reverse a fixed 3-digit integer without using loops or strings.


#include <iostream>

using namespace std;


int main(){

    int num = 785;
    int revNum = 0;

    int getLastNum = num % 10; // store last number
    int removeLast = num / 10;

    revNum = revNum * 10 + getLastNum; // save last number

    int get2ndLast = removeLast % 10; // store 2nd last number
    int remove2ndlast = removeLast / 10; // remove 2nd last as well and remain only 1st one

    revNum = revNum * 10 + get2ndLast; // save 2nd last number
    revNum = revNum * 10 + remove2ndlast; // remaining 1st number saveing here at last


    cout << revNum << endl;


    return 0;
}