#include <iostream>
using namespace std;
class Person {
    public:
    string name;
    int age;

    void personinfo(){
        cout  << name <<endl;
        cout  << age <<endl;
    }
};
class Student : virtual public Person {
    public:
    int rollno;
    void showrollno(){
        cout <<rollno<<endl;
    }
};
class Employee : virtual public Person {
    public:
    int salary;
    
    void showsalary(){
        cout  << salary <<endl;
    }
};

class teachingAssistant : public Student , public  Employee{
    public:
    string subject;

    void showsub(){
        cout<< subject <<endl;
    }
    void display(){
        cout <<" Name: " << name <<endl;
        cout <<" AGE: " << age <<endl;
        cout <<" ROLL NO: " <<rollno<<endl;
          cout <<" Salary " << salary <<endl;
          cout << "Subject: " << subject << endl;
    }

};
int main() {
    teachingAssistant t1;

    t1.name = "ASAD";
    t1.age = 21;
    t1.rollno = 47412;
    t1.salary = 50000;
    t1.subject = "Programming";

    t1.display();

    return 0;
}
