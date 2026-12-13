#include <iostream>
using namespace std;

class person{
    public:
    string name;
    int age;

        person(string n, int a){
            name = n;
            age = a;
        }
};

class TeachingStaff : virtual public person {
public:
    string subject;

        TeachingStaff(string n, int a, string s) : person(n , a){
            subject = s;
        }
};

class AdministrativeStaff : virtual public person {
    public:
    string department;

        AdministrativeStaff(string n, int a, string d) : person (n , a){
            department = d;
        }
};

class FacultyCoordinator :  public TeachingStaff, public AdministrativeStaff{
    public:
    int facultynum;

        FacultyCoordinator(string n, int a, string s, string d, int f) : person (n , a), TeachingStaff(n , a , s), AdministrativeStaff(n , a , d){
            facultynum = f;
        }

        void display(){
            cout<< "Name: "<<name<<endl;
            cout<< "Age: "<<age<<endl;
            cout<< "Subject: "<<subject<<endl;
            cout<< "Department: "<<department<<endl;
            cout<< "FacultyNum: "<<facultynum<<endl;
        }
};

    int main(){
        FacultyCoordinator fc{"Asad",20,"OOP","BSSE",2};
        fc.display();
        return 0;
    }