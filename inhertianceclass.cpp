#include <iostream>
using namespace std;

class employee {
    protected:

    string name;
    int id;
    public:
    employee(){
        name = "";
        id = 0;
    }
    employee(string n, int i){
        name=n;
        id=i;
    }
    void display(){

        cout << " Your Name is " << name << endl;
        cout << " Your Id is " << id << endl;
    }
};

    class manager : public employee {
        string dep;

        public:

        manager(){
            name="";
            id=0;
            dep = "";
        }
        manager(string n, int i, string d) : employee(n, i){
            dep = d;
        }
        void display(){
            cout << " Your Name is " << name << endl;
            cout << " Your Id is " << id << endl;
            cout << " Your dep is " << dep << endl;
        }
    };

    int main(){
        manager m("Asad",47412,"SE");
        m.display();
    }