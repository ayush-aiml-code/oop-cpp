#include<iostream>
using namespace std;

class Student{
public:
    int roll;
    string name;

public:
    Student(){ // non-parameterized constructor..
        roll = 1;
        name = "Ayush";
    }
    // void display(){
    //     cout<<"Roll: "<<roll<<endl;
    //     cout<<"Name: "<<name<<endl;
    // }
};

int main(){
    Student s1;
    //s1.display();
        
    cout<<"Roll: "<<s1.roll<<endl;
    cout<<"Name: "<<s1.name<<endl;
    return 0;
}