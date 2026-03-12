#include<iostream>
using namespace std;
class Student{
   private:
   int roll;
   string name;
   public:
   Student(int n,string name){
    roll=n;
    name=nam;
   }
   void display(){
    cout<<"The roll number of the student is: "<<roll;
    cout<<"The name of the student is: "<<name;
   }
};
int main(){
    int roll;
    string name1;
    cout<<"Roll no: "<<endl;
    cin>>name1;
    Student S1(roll,name1);
    S1.display()
    return 0;
}