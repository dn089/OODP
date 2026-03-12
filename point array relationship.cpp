#include <iostream>
using namespace std;
int main()
{
    int a[3]={10,20,30};
    int*p=a;
    cout<<*p<<" ";
    cout<<*(p+1);
    return 0;
}