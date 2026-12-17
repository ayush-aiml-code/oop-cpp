#include<iostream>
#include<string>
using namespace std;

class Teacher{
public:
    string name;
    string dept;
    string subject;
    double salary;


};

int main(){
    Teacher t1;
    t1.name = "John Doe";
    t1.dept = "Computer Science";
    t1.subject = "Data Structures";
    t1.salary = 75000.0;
    cout << "Teacher 1 Details:" << endl;
    cout << "Name: " << t1.name << endl;
    cout << "Department: " << t1.dept << endl;
    cout << "Subject: " << t1.subject << endl;
    cout << "Salary: " << t1.salary << endl;
    return 0;
}