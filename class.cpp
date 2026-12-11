#include <iostream>
using namespace std;
class car(){
    string colour;
    int model;

};

void enterdata(){

    cout << " The colour of the car is:  " <<endl;
    cin>>colour;
    cout << " The Model of the car is:   "<<endl;
    cin>>model;
}   

void dispalydata(){

    cout << "The colour of the car is:" << colour <<endl;
    cout << " The Model of the car is:" << model <<endl;

}

int main(){
    class c;

    c.enterdata();
    c.displaydata();s    
}