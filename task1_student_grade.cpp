// Topic : Logic & Control Flow

// Task: Student Marks & Grade Calculator


#include <iostream>
#include <string>
#include <iomanip>


using namespace std;


int main(){

    string studentName, subject1, subject2, subject3, subject4, subject5;
    double subjectOneMarks, subjectTwoMarks, subjectThreeMarks, subjectFourMarks, subjectFiveMarks, studentTotalMarks, percentage;

    int totalMark = 500;

    cout << "Enter student name: ";
    getline(cin, studentName);


    // taking first subject info
    cout << "Enter 1st subject Name: ";
    getline(cin, subject1);
    do{
        cout << "Enter 1st subject Marks: ";
        cin >> subjectOneMarks;

    if (subjectOneMarks < 0 || subjectOneMarks > 100) {
        cout << "Invalid marks! Enter marks between 0 and 100.\n";
    }
    } while (subjectOneMarks < 0 || subjectOneMarks > 100);


    // Now taking 2nd subject info
    cout << "Enter 2nd subject Name: ";
    getline(cin, subject2);
    do{
        cout << "Enter 2nd subject Marks: ";
        cin >> subjectTwoMarks;

    if (subjectTwoMarks < 0 || subjectTwoMarks > 100) {
        cout << "Invalid marks! Enter marks between 0 and 100.\n";
    }
    } while (subjectTwoMarks < 0 || subjectTwoMarks > 100);


    // Now taking 3rd subject info
    cout << "Enter 3rd subject Name: ";
    getline(cin, subject3);
    do{
        cout << "Enter 3rd subject Marks: ";
        cin >> subjectThreeMarks;

    if (subjectThreeMarks < 0 || subjectThreeMarks > 100) {
        cout << "Invalid marks! Enter marks between 0 and 100.\n";
    }
    } while (subjectThreeMarks < 0 || subjectThreeMarks > 100);


    // Now taking 4th subject info
    cout << "Enter 4th subject Name: ";
    getline(cin, subject4);
    do{
        cout << "Enter 4th subject Marks: ";
        cin >> subjectFourMarks;

    if (subjectFourMarks < 0 || subjectFourMarks > 100) {
        cout << "Invalid marks! Enter marks between 0 and 100.\n";
    }
    } while (subjectFourMarks < 0 || subjectFourMarks > 100);


       // Now taking 5th subject info
    cout << "Enter 5th subject Name: ";
    getline(cin, subject5);
    do{
        cout << "Enter 4th subject Marks: ";
        cin >> subjectFiveMarks;

    if (subjectFiveMarks < 0 || subjectFiveMarks > 100) {
        cout << "Invalid marks! Enter marks between 0 and 100.\n";
    }
    } while (subjectFiveMarks < 0 || subjectFiveMarks > 100);


    studentTotalMarks = subjectOneMarks + subjectTwoMarks + subjectThreeMarks + subjectFourMarks + subjectFiveMarks;

    percentage = (studentTotalMarks / totalMark) * 100;


    return 0;
}