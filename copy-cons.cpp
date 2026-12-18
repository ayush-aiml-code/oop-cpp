#include<iostream>
using namespace std;

class Student{
    int roll;
    string name;

public:
    Student(int r, string n){
        roll = r;
        name = n;
    }

    // Student(Student &s){ // copy constructor
    //     roll = s.roll;
    //     name = s.name;
    // }

    void Display(){
        cout<<"Roll: "<<roll<<endl;
        cout<<"Name: "<<name<<endl;
    }
};

int main(){
    Student s1(1,"Ayush");
    Student s2(s1); // default copy constructor
    s1.Display();
    s2.Display();
    return 0;
}