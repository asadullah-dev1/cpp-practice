#include <iostream>
#include <string>
using namespace std;

struct student
{
    string name;
    int id;
    float marks[3];
    char grade;
    float avg = 0;
    float total = 0;
};

int main()
{
    student s[3];
    int max = 0;

    // Input student information
    for (int i = 0; i < 3; i++)
    {
        cout << "Enter name of student " << i + 1 << ": ";
        cin >> s[i].name;

        cout << "Enter ID of student " << i + 1 << ": ";
        cin >> s[i].id;

        for (int j = 0; j < 3; j++)
        {
            cout << "Enter marks of subject " << j + 1 << ": ";
            cin >> s[i].marks[j];

            s[i].total += s[i].marks[j];
        }

        s[i].avg = s[i].total / 3;

        if (s[i].avg >= 80)
            s[i].grade = 'A';
        else if (s[i].avg >= 70)
            s[i].grade = 'B';
        else if (s[i].avg >= 60)
            s[i].grade = 'C';
        else if (s[i].avg >= 50)
            s[i].grade = 'D';
        else
            s[i].grade = 'F';
    }

    // Display all students
    cout << "\nDisplaying Data\n";

    for (int i = 0; i < 3; i++)
    {
        cout << "\nStudent Name: " << s[i].name << endl;
        cout << "Student ID: " << s[i].id << endl;
        cout << "Total Marks: " << s[i].total << endl;
        cout << "Average: " << s[i].avg << endl;
        cout << "Grade: " << s[i].grade << endl;
    }

    // Find highest-scoring student
    for (int i = 1; i < 3; i++)
    {
        if (s[i].total > s[max].total)
        {
            max = i;
        }
    }

    // Display highest-scoring student
    cout << "\nHighest Scoring Student\n";
    cout << "Name: " << s[max].name << endl;
    cout << "ID: " << s[max].id << endl;
    cout << "Total Marks: " << s[max].total << endl;
    cout << "Average: " << s[max].avg << endl;
    cout << "Grade: " << s[max].grade << endl;

    return 0;
}