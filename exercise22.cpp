// Extract the second-to-last digit of an integer (≥ 10).

#include <iostream>

using namespace std;


int main(){

    int number = 1234;

    int remove2ndLastNum = number / 10;

    int secondLastNum = remove2ndLastNum % 10;


    cout << secondLastNum << endl;

    return 0;
}
