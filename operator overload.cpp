#include <iostream>
using namespace std;
class OperOverLoad{
    private:
    int num;
    public:
    OperOverLoad(int n){
        num=n;
    }
    void operator++(){
        num=num+1;
    }void display(){
        cout<<"The count is: "<<num<<endl;
    }
};
int main(){
    OperOverLoad ov(10);
    ov.display();
    ++ov;
    ov.display();
    return 0;
}