#include <iostream>
using namespace std;
class Person {
public:
string name;
int age;
    void showname(){ 
        cout <<"The name of the student is: " << name <<endl;
    }
    void showage(){
        cout<<"the Age of the student is: " << age <<endl;
    }
};
class Student : public Person {
    public:
    int rollno;
    int marks;
    void showrollno(){
        cout <<"The RollNo Of the Student is: "<<rollno<<endl;
    }
    void showmarks(){
        cout<<"The Marks of the student is: "<<marks <<endl;
    }
};
int main(){
    Student s1;
    s1.name="Asad";
    s1.age=21;
    s1.marks=100;
    s1.rollno=47412;
    s1.showname();
    s1.showage();
    s1.showmarks();
    s1.showrollno();
    return 0;
}