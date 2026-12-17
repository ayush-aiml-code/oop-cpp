#include<iostream>
#include<string>
using namespace std;

class Teacher{
private:
    double salary;
public:
    string name;
    string dept;
    string subject;

    void ChangeDept(string newDept){
        dept = newDept;
    }

    void setSalary(double newSalary){
        salary = newSalary;
    }

    void getSalary(){
        return salary;
    }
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

    t1.ChangeDept("Mathematics");
    cout << "After changing department:" << endl;
    cout << "Name: " << t1.name << endl;
    cout << "Department: " << t1.dept << endl;
    cout << "Subject: " << t1.subject << endl;
    cout << "Salary: " << t1.salary << endl;
    return 0;
}