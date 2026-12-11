#include <iostream> 
using namespace std;
class Person {
    public:
    string pname;
    void showpname(){
        cout << pname << endl;
    }
};
class Student : public Person {
    public:
    int rollno;
    void showrollno(){
        cout << rollno << endl;

    }
};
class Teacher : public Person {
    public:
    int salary;
        void showsalary(){
            cout << salary <<endl;
        }
};
int main(){
    Student s1;
    Teacher t1;
    s1.pname = "Asad";
    s1.rollno = 47412;
    t1.pname = "Sir Numan";
    t1.salary = 500000;
    
    s1.showpname();
    s1.showrollno();
    t1.showpname();
    t1.showsalary();
}