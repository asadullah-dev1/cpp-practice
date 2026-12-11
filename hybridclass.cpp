#include <iostream> 
using namespace std;
class Person {
    public:
    string name;
    void showname(){
        cout << name <<endl;
    }
};
class Student : public Person {
    public:
    int rollno;
    void showrollno(){
        cout << rollno <<endl;
    }
};
class Sports : public Person {
    public:
    string sports;
    void showsports(){
        cout << sports <<endl;
    }
};
class Result : public Student , public Sports {
    public:
    int marks;
 void showmarks(){
    cout << marks <<endl;
 }
};
int main(){
    Result r1;
    r1.Student::name ="Asad";
    r1.rollno= 47412;
    r1.marks = 100;
    r1.sports ="FOOTBALL";
    r1.Student::showname();
    r1.showrollno();
    r1.showmarks();
    r1.showsports();

}