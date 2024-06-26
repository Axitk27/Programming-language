#include<iostream>
using namespace std;

class Employee
{
private:
    int a,b,c;
public:
    int e,f;
    void setdata(int p,int q, int r);
    void getdata(){
        cout<<a<<endl;
        cout<<b<<endl;
        cout<<c<<endl;
        cout<<e<<endl;
        cout<<f<<endl;
    }
}Axit;

void Employee ::setdata(int p,int q,int r){
    a = p;
    b = q;
    c = r;
}

int main(){
    //Employee Axit; // alternative also for this write the object name after the class directly
    Employee Anil;
    Anil.setdata(1,2,3);
    Anil.getdata();
    // Axit.e = 20;
    // Axit.f = 30;
    // // Axit.a = 1;//you can not do this as this parameter was defined in the private
    // Axit.setdata(1,2,3);
    // Axit.getdata();
    return 0;
}