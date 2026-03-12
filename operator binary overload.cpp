#include <iostream>
using namespace std;
class Complex{
    private:
    int real,img;
    public:
    Complex(int i=0,int r=0){
        real=r;
        img=i;
    }
    Complex operator+(Complex obj){
        Complex res;
        res.real=real+obj.real;
        res.img=img+obj.img;
        return res;
    }
    void print(){
        cout<<real<<"+i"<<img<<endl;
    }
};
int main(){
    Complex c1(10,5),c2(5,4);
    Complex c3=c1+c2;
    c3.print();
    return 0;
}