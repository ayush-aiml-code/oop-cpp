#include<iostream>
using namespace std;

class Student{
    int roll;
    string name;

public:
    Student( int r , string n){ // parameterized constructor..
        roll = r;
        name = n;
    }

    void Display(){
        cout<<"Roll: "<<roll<<endl;
        cout<<"Name: "<<name<<endl;
    }
};

int main(){
    Student s1(1,"Ayush");
    Student s2(2,"Aadii");
    s1.Display();
    s2.Display();
    return 0;
}