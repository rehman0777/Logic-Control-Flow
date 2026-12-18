// Evaluate the difference between pre-increment ( ++x ) and post-increment
// ( x++ ) in expressions.


#include <iostream>

using namespace std;


int main (){

    int x = 10;
    int y = 10;
    

    
    int sumX = 10 + ++x; // in pre increament x increaes before sum, so x become 11 which sum with 10 is 21.
    
    int sumY = 10 + y++; // in post increament y increase after happeing sum, so y was 10 first and when sum happen with 10, which will 10 + 10 = 20;



    cout << sumX << endl;
    cout << sumY << endl;
    cout << y << endl; // after sum now y will be 11. this is post increament.
    

    return 0;
}