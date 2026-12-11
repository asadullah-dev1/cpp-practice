#include <iostream> 
using namespace std;
class Father {
    public:
    string fathername;
    void showfathername(){
        cout<< fathername << endl;
    }
};
class Mother {
    public:
    string mothername;
    void showmothername(){
        cout<< mothername << endl;
    }
};
class child : public Father , public Mother {
    public:
    string childname;
    void showchildname(){
        cout << childname <<endl;
    }
};  
int main(){
    child c1;
    c1.fathername = " Abid ";
    c1.mothername = " Sadia ";
    c1.childname = " Asad ";
    
    c1.showfathername();
    c1.showmothername();
    c1.showchildname();
}