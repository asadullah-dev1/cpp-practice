#include <iostream>
using namespace std;

class shape {
        protected:
        string colour;
        
};

class rectangale{

    private:
    int width;
    int length;
    public:

    void area(){
        cout << " Area of Rectangle is " << length*width << endl;
    }
};

int main(){
    int m, n;
    cout<<"Enter the first number: ";
    cin>>m;
    cout<<"Enter the second number: ";
    cin>>n;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            cout<<i<<" * "<<j<<" = "<<i*j<<endl;
        }
        cout<<endl;
    }
}