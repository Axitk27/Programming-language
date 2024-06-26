//derived class is created from the base class


#include<iostream>
using namespace std;

class Base{

    private:
        int Data1;
        int Data2;
    public:
        void setdata1(void){
            Data1 = 20;
            Data2 = 30;
        }
        int getdata1(void){
            return Data1;
        }
        int getdata2(void){
            return Data2;
        }
};

class Derived : public Base{
    private:
        int Data3;
    public:
        int setdata(void){
            setdata1();
            Data3 = getdata1() * getdata2();
            return Data3;
        }

        void displaydata(void){
            cout<<"The Data1 is "<<getdata1()<<endl;
            cout<<"The Data2 is "<<getdata2()<<endl;
            cout<<"The Data3 is "<<setdata()<<endl;
            
            
        }
};


int main(){
    Derived Res;
    Res.setdata1();
    Res.setdata();
    Res.displaydata();
    return 0;
}