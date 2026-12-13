    #include <iostream>
    #include <string>
    using namespace std;

    class Book{
        private:
        int bookId;
        string title;
        float price;
        public:
        Book(){
            bookId=0;
            title="NO TITLE";
            price=0;
        }

        void input(){
            cout<<"Enter Book ID:";
            cin>>bookId;
            cout<<"Enter Book Title:";
            cin.ignore();
            getline(cin,title);
            cout<<"Enter Price of Book:";
            cin>>price;
        }

        void dispaly(){
            cout<<"BookID:"<<bookId<<endl;
            cout<<"Title:"<<title<<endl;
            cout<<"Price:"<<price<<endl;
        }
    };

    class Borrower{
        private:
        string name;
        int bookid;
        int days;
        public:

        Borrower(string n, int i, int d){
            name=n;
            bookid=i;
            days=d;

        }

        void display(){
            cout << "Borrower Name: " << name << endl;
            cout << "Book ID: " << bookid << endl;
            cout << "Borrowing Days: " << days << endl;
        }
        void fine(){
            int fine=0;
            if(days > 7 ){
                fine = (days-7)*10;
            }
            cout<<"Fine is: "<<fine<<endl;
        }
        
    };

    int main(){
        Book b1;

        b1.dispaly();
        b1.input();
        b1.dispaly();

        string name;
        int id, days;

        cout <<"Enter borrower details:"<< endl;
         cin.ignore();
        cout <<"Borrower Name:";
        getline(cin, name);
        cout <<"Book ID: ";
        cin >> id;
        cout <<"Borrowing Days: ";
        cin >> days;

        Borrower br(name, id, days);

        cout << "Borrower details:" << endl;
        br.display();
        br.fine();

        return 0;

    }