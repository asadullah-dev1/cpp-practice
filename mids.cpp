#include <iostream>
using namespace std;
class Employee {
    private:
    string name;
    int salary;
    public:

    void set(string n, int s){
        name = n;
        salary = s;

    }

    string getname(){
        return name;
    }
    int getsalary(){
        return salary;
    }
};
int main(){
    Employee e1;
    e1.set("Asad", 80000);

    cout << e1.getname() << endl;
    cout << e1.getsalary() <<endl;
}