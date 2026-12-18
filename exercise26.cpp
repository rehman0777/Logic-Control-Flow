// Demonstrate short-circuit evaluation with logical AND ( && ) and logical OR
// ( || ).


#include <iostream>


using namespace std;


int main (){

    int x = 0;

    int y = 0;

     // logical ops always check left to right, in && ops both side should be true, so it not read right side. so count never increase. even the left side is false but it not read right side. if it read it x will be printed 1.
    if (5 > 10 && ++x > 0){ 
        cout << "x is: " << x << endl;
    }

    // same in this case it only read left side and it is true so it run code x print 0, not read right side that`s why x not increase.
    if ( 10 > 5 || ++x > 0){
        cout << "x is: " << x << endl;
    }

    // if we left ture in && logic then it will be read right side as well,  so it only read the right side when needed.
    if(10 > 5 && ++y > 0){
        cout << "y is: " << y << endl; // now it will print y = 1. 
    }

    // in this case we make it left side fasle, then it need to check right side. so same it right only right side when need
    if(10 > 5 || ++y > 0){
        cout << "y with || ops is: " << y << endl; // now it will print y = 1. 
    }

    return 0;
}