#include <iostream> 
using namespace std;
class Person {
    public:
    string name;
    void showName(){
        cout << name <<endl;
    }
};
class Student : public Person {
        public:
       int rollno;
      void showRollno(){
        cout << rollno << endl;
      }
};
    int main(){
        Student s1;
        s1.name = " Asad ";
        s1.rollno = 47412;

        s1.showName();
        s1.showRollno();
    }