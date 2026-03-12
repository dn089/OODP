#include <iostream>
using namespace std;
class calcSalary{
    public:
    int Salary(int basic){
        return basic;
    }
    int Salary(int basic, int bonus){
        return basic+bonus;
    }
    int Salary(int basic, int bonus, int overtime){
        return basic+bonus+overtime;
    }
};
int main()
{
    calcSalary obj;
    cout<<"Basic salary is: "<<obj.Salary(50000)<<endl;
    cout<<"Bonus added salary is: "<<obj.Salary(50000,4000)<<endl;
    cout<<"Bonus added and compensated salary is: "<<obj.Salary(50000,4000,36000)<<endl;
    return 0;
}