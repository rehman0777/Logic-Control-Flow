// Topic : Logic & Control Flow


#include <iostream>

using namespace std;


int main(){

    int age;

    cout << "Enter person's age: ";


    while (!(cin >> age) || age <= 0)
    {
       cout << "Invalid input! Age must be a positive number." << endl;    
       cout << "Enter number again: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    if(age >= 18){
        cout << "you are eligible for vote \n";
    }else{
        cout << "you are not eligible for vote \n";
    }
    

   
    return 0;
}