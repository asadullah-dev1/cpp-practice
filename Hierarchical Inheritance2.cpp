#include <iostream> 
using namespace std;
class Vehicle {
    public:
    string brand;
    float speed;

 void displayvehicle(){
    cout <<"BRAND "<< brand <<endl;
    cout <<"SPEED"<< speed <<endl;
 }
};

class Car : public Vehicle{
public:
    int enginecapcity;
    void showenginecapcity(){
        cout<<enginecapcity<<endl;
    }
};
class Bike : public Vehicle {
    public:
    int numberofDoors;
    void shownd(){
        cout<<numberofDoors<<endl;
    }
};

int main(){
    Car c1;
    Bike b1;
    c1.brand="Toyota";
    c1.speed=324;
    c1.enginecapcity=3200;

    b1.brand="Honda";
    b1.numberofDoors=4;
    b1.speed=499;

    cout <<"Car Details "<<endl;
    c1.displayvehicle();
    b1.shownd();


    cout<<"Bike Details "<<endl;
    b1.displayvehicle();
    c1.showenginecapcity();
};