#include "Student.h"

Student::Student() {
    name = "Rohan";
    age = 20;
    roll_no = 0021;
    gpa = 3.1;
    cout << "Default constructor called\n";
}

Student::Student(string n, int a, int r, float g) {
    name = n;
    age = a;
    roll_no = r;
    gpa = g;
    cout << "parameterizie constroctor"  << endl;
 }

Student::~Student() {
    cout << "Destructor called for "  << endl;
}


void Student::setInfo(string n, int a, int r, float g) {
    name = n;
    age = a;
    roll_no = r;
    gpa = g;
}
void Student::getInfo() {
    cout << "\nstudent name is" << name << "\nage is" << age << "\nstudent roll no is" << roll_no << "\ngpa is" << gpa << endl;
}
void Student::calculateGrade() {
   
        if (gpa >= 3.5)
            cout << "Grade: A\n";
        else if (gpa >= 3.0)
            cout << "Grade: B\n";
        else if (gpa >= 2.5)
            cout << "Grade: C\n";
        else
            cout << "Grade: F\n";
 }
   