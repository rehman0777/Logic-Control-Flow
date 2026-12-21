// Classify Body Mass Index into standard categories.

#include <iostream>
#include <iomanip>

using namespace std;

int main(){

    double weight;
    double height;

    cout << "Enter weight in kilograms and height in meters: ";

    while (!(cin >> weight >> height) || weight <= 0 || height <= 0)
    {
        cout << "Invalid input!! Enter positive weight and height: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }

    double bmi = weight / (height * height);

    cout << fixed << setprecision(2);
    cout << "BMI: " << bmi << endl;

    if (bmi < 18.5) {
        cout << "Category: Underweight" << endl;
    }else if (bmi < 25.0){
        cout << "Category: Normal" << endl;
    }else if (bmi < 30.0){
        cout << "Category: Overweight" << endl;
    }else{
        cout << "Category: Obese" << endl;
    }

    return 0;
}
