#include <iostream> 
using namespace std;
class GrandFather{
    public:
    string gname;
    void showgname(){
        cout << gname << endl;
    }
};
class Father : public GrandFather {
    public:
    string fname;
    void showfname(){
        cout << fname << endl;
    }
};
class Son : public Father {
    public:
    string sname;
    void showsname(){
        cout << sname << endl;
    }
};
int main(){
    Son s1;
    s1.gname=" Abdul Rasheed ";
    s1.fname=" Abid Rasheed ";
    s1.sname=" Asad Ullah Rasheed";
    s1.showgname();
    s1.showfname();
    s1.showsname();
    
}