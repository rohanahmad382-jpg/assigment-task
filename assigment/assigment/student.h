
#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int age;
    int roll_no;
    float gpa;

public:
    
    Student(); 

    Student(string n, int a, int r, float g); 
   

    ~Student();
    
    void setInfo(string n, int a, int r, float g);
    void getInfo();

   
    void calculateGrade();
};

class student
{
};
