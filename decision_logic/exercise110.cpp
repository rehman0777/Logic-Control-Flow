// Determine steel grade from hardness, carbon content, and tensile strength.

#include <iostream>

using namespace std;

int main(){

    double hardness;
    double carbonContent;
    double tensileStrength;

    cout << "Enter hardness, carbon content, and tensile strength: ";
    cin >> hardness >> carbonContent >> tensileStrength;

    bool hasHardness = hardness > 50;
    bool hasLowCarbon = carbonContent < 0.7;
    bool hasTensileStrength = tensileStrength > 5600;
    int grade;

    if (hasHardness && hasLowCarbon && hasTensileStrength) {
        grade = 10;
    }else if (hasHardness && hasLowCarbon){
        grade = 9;
    }else if (hasLowCarbon && hasTensileStrength){
        grade = 8;
    }else if (hasHardness && hasTensileStrength){
        grade = 7;
    }else if (hasHardness || hasLowCarbon || hasTensileStrength){
        grade = 6;
    }else{
        grade = 5;
    }

    cout << "Steel grade: " << grade << endl;

    return 0;
}
