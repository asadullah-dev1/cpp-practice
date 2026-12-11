#include <iostream> 
using namespace std;
class bankAccount {
    private:
    string accHolder;
    double balance;
    public:
    void set(string h, double b){
        accHolder=h;
        balance=b;
    }
    string getaccHolder(){
        return accHolder;
    }
    double getbalance(){
        return balance;
    }
};
 int main()
    {
        bankAccount b1;
        b1.set("Asad",75000);
        cout << b1.getaccHolder()<<endl;
        cout << b1.getbalance()<<endl;
    }