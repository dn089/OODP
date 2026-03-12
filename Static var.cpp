#include<iostream>
using namespace std;
void count(){
    static int c=0;//DO NOT CONFUSE WITH CONSTANT VARIABLE
    c++;
    cout<<c<<" ";
}
int main(){
    count();
    count();
    count();
    return 0;
}