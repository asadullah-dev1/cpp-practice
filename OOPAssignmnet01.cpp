#include <iostream> 
#include <string>
using namespace std;
struct Student {
    
    string name;
    int id;
    int marks[5];
};

Student student[50];
int count=0;

void addStudent(){
    int n;
cout<<"How Many Studnet You Want to Add: "<<endl;
cin>>n;

    if(count+n>50){
        cout <<" Not Enough Space for more Student: "<<endl;
        return;
    }

    for(int i=0; i<n; i++){
        cout<<"Enter Data of Student: "<<count+1<<endl;
        cout<<"Enter your name: "<<endl;
        cin.ignore();
        getline(cin,student[count].name);   
        cout<<"Enter your id:"<<endl;
        cin>>student[count].id;
        
        for(int j=0; j<5; j++){
            cout <<"Marks Of Subject: "<<j+1<<endl;
            cin>>student[count].marks[j];
        }
        count++;
    }
    cout<<"Record Added"<<endl;
}

    void dispaly(){
        if(count==0){
            cout<<"NO RECORD FOUND"<<endl;
            return;
        }
            for (int i =0; i < count; i++){
                cout<<"Student"<<i+1<<endl;
                cout<<"Name:"<<student[i].name<<endl;
                cout<<"ID:"<<student[i].id<<endl;
                cout<<"Marks";
                for(int j=0; j <5; j++){
                    cout<< student[i].marks[j]<<endl;
                }
            }
    }

    void searchID(){
        int searchid;
        bool found= false;

        cout<<"Enter Id you want to find:"<<endl;
        cin>>searchid;

        for(int i=0; i < count; i++){
            if(student[i].id==searchid){
                cout<<"Student Found"<<endl;
                cout<<"Name:"<<student[i].name<<endl;
                cout<<"ID:"<<student[i].id<<endl;
                cout<<"Marks";
                for(int j=0; j < 5; j++){
                    cout<< student[i].marks[j]<<endl;   
                }
                found =true;
                break;
            }
        }
        if(found==false){
            cout<<"Student not found"<<endl;
        }
    }
    void average(){
        if(count==0){
            cout<<"No records Found: "<<endl;
            return;
        }
        for(int i=0; i<count; i++){
            float total=0;
            for (int j=0; j<5; j++){
                total = total + student[i].marks[j];
            }
            cout<<"Total Marks: "<<total<<endl;
            float average = total / 5;

            cout<<"Name"<<student[i].name<<endl;
            cout<<"ID"<<student[i].id<<endl;
            cout<<"Average Marks"<< average<<endl;
        }
    }
    void highestmarks(){
        if (count==0){
            cout<<"NO records found"<<endl;
            return;
        }

        float highest =0;
        int index =0;

        for (int i=0; i<count; i++){
            float total=0;
            for(int j=0; j<5; j++){
                total=total+student[i].marks[j];
            }
            float average = total/5;

            if(average > highest){
                highest=average;
                index =i;
            }
        }

        cout<<"Studnet With Highest average"<<endl;
        cout<<"Name:"<<student[index].name<<endl;
        cout<<"ID:"<<student[index].id<<endl;
        cout<<"Marks"<<highest<<endl;
    }
    
    int main(){
            int choice;
        do{
         cout << "1. Add Student Records" << endl;
        cout << "2. Display All Student Records" << endl;
        cout << "3. Search Student by ID" << endl;
        cout << "4. Calculate Total and Average Marks" << endl;
        cout << "5. Display Student with Highest Average" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        
        switch (choice){
            case 1:
            addStudent();
            break;
             case 2:
              dispaly(); 
              break;
            case 3:
             searchID();
              break;
            case 4: 
            average();
             break;
            case 5:
             highestmarks();
              break;
                   case 6: 
                   cout << "Program ended. Bye" << endl; 
                   break;
            default:
             cout << "Invalid" << endl;
        }
    }
        while(choice !=6);
    
        return 0;
    
    }