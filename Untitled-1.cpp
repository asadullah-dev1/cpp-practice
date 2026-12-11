#include <iostream>
using namespace std;
class Mother{

    protected:
    int age;
    string name;
    float height;

};

class b : public Mother {
    public :
    void enterdata(){
        cout << " Enter the age " <<endl;
        cin>>age;
        cout << " Enter your height " <<endl;
        cin>>height;
        cout << " Enter your Name " <<endl;
        cin>>name;
    }

    void display(){

        cout<<"Your Age is " << age << endl;
        cout << " Your height is " << height << endl;
        cout << " Your Name is " << name << endl;
    }
};  
    

    int main(){

        b a;
        a.enterdata();
        a.display();
    }