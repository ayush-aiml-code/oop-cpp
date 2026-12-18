#include<iostream>
#include<string>
using namespace std;

class Student{
public:
    string name;
    string dept;
    string subject;
public:
    Student(){ // constructor is a special type of function which is automatically called when an object of that class is created. It has the same name as the class and does not have any return type, not even void.
        cout<<"Constructor called"<<endl;
    }
};
int main(){
    Student s1; // It is also a constructor but it is default constructor because it does not take any parameter
    Student s2;
    s1.name = "Ayush";
    s1.dept = "Computer Science";
    s1.subject = "Data Structures";

    cout<<s1.name<<endl;
}