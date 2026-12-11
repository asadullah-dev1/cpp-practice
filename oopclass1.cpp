#include <iostream>
using namespace std;
class Student {
    private:
    string name;
    int rollno;
    int marks;
    public:
    void setinfo(string n,int r, int m){
        name=n;
        rollno=r;
        marks=m;
    }
    string getname(){
            return name;
    }
    int getrollno(){
        return rollno;
    }
    int getmarks(){
        return marks;
    }
    void dispaly(){
        cout << " The Name of the Student is: "<< name <<endl;
        cout << " The RollNo of the Student is: "<< rollno <<endl;
        cout << " The Marks of the Student is: "<< marks << endl;
    }
};

int main(){
    Student s1;
   s1.setinfo("Asad",47412,100);
   s1.dispaly();
    return 0;
}