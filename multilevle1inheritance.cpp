#include <iostream> 
using namespace std;
class Person {
    public:
    string name;
    int age;
    void showname(){
        cout << name << endl;
    }
    void showage(){
        cout << age <<endl;
    }
};
class Student : public Person {
    public:
    int rollno;
    void showrollno(){
        cout << rollno <<endl;
    }
};
class Graduate : public Student {
    public:
    string degree;
    void showdegree(){
        cout << degree <<endl;
    }
    void dispaly(){
        cout <<" The Name of the Student is: " <<name<<endl;
        cout<<" The Age of the Student is: " <<age<<endl;
        cout<<"The Degree of the Student is: "<<degree<<endl; 
    }
};
int main(){
    Graduate g1;
    g1.name="Asad";
    g1.age=21;
    g1.rollno=47412;
    g1.degree="BSSE";
    g1.dispaly();
    return 0;
}