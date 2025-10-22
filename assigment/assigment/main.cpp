#include <iostream>
#include "Student.h"   

using namespace std;

int main() {
    
    Student s1;
    s1.getInfo();
    s1.calculateGrade();

    cout << "\n";

    
    Student s2("Roni", 20, 21, 3.6);
    s2.getInfo();
    s2.calculateGrade();

    cout << "\n";

    
    Student s3;
    s3.setInfo("Ahmed", 19, 45, 2.8);
    s3.getInfo();
    s3.calculateGrade();

    cout << "\nprogram ended\n";
    system("pause");
    return 0; 
}
