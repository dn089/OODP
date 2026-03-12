//C++ program for a student name, roll no, department and display them.

#include <iostream>
using namespace std;
int main()
{
    string name,dept;
    int rollno;
    cout<<"Enter the student's name: ";
    cin>>name;
    cout<<"Enter the student's roll number: ";
    cin>>rollno;
    cout<<"Enter the student's department: ";
    cin>>dept;
    cout<<"The name of the student is: "<<name<<endl;
    cout<<"The roll number of the student is: "<<rollno<<endl;
    cout<<"The student's department is: "<<dept<<endl;
    return 0;
}