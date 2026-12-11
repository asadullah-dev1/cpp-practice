#include <iostream>
using namespace std; 

    class Product{

        private:
        int id;
        string name;
        int price;
        double quantity;
        public:

        Product(){

            id=0;
            name= "Unknow";
            price= 0;
            quantity=0;

        }
            Product(int i, string n, int p, double q){

                id = i;
                name = n;
                price =p;
                quantity =q;
            }

            Product(const Product &obj){
                id = obj.id;
                name = obj.name;
                price =obj.price;
                quantity =obj.quantity;
            }

            ~Product(){
                cout << "Product With ID " << id << " is removed from the cart. "<<endl;
            }

            void updateQuantity(int newQuantity){
                quantity=newQuantity;
            }

            double calculateTotalPrice(){
                return price * quantity;
            }

            void displayProductDetails(){
                cout << " ID " << id << endl;
                cout << "Name " << name << endl;
                cout << " Price " << price << endl;
                cout << " Quantity " << quantity << endl;
                cout << " Total Price " << calculateTotalPrice() << endl;
            }
    };

        int main(){
            Product p1;

            Product p2(47412, "Laptop", 150000, 1);

            Product p3(p2);

            p2.updateQuantity(2);

            cout << " Default Constructor: ";
            p1.displayProductDetails();

            cout << " Parametrazied Constructor: ";
            p2.displayProductDetails();

            cout<< " Copy Constructor: ";
            p3.displayProductDetails();

            return 0;

        }

