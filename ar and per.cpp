#include<iostream>
using namespace std;
int main()
{
    int length,breadth,area,perimeter;
    cout<<"Enter the length of the rectangle: ";
    cin>>length;
    cout<<"Enter the breadth of the rectangle: ";
    cin>>breadth;
    perimeter= 2*(length+breadth);
    area=length*breadth;
    cout<<"The area of the rectangle is: "<<area<<endl;
    cout<<"The perimeter of the rectangle is: "<<perimeter<<endl;
    return 0;
}