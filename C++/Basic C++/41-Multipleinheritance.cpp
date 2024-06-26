// class derived : Inheritance mode base1, Inheritance mode base2  

#include<iostream>
using namespace std;

class base1{

    protected:
        int base1int;
    public:
        void setdata1(int x){
            base1int = x;
        }
};

class base2{

    protected:
        int base2int;
    public:
        void setdata2(int x){
            base2int = x;
        }
};
class base3{

    protected:
        int base3int;
    public:
        void setdata3(int x){
            base3int = x;
        }
};

class Derived : public base1, public base2,public base3{
    public:
    void displaydata(){
        cout<<"The base1 is "<<base1int<<endl;
        cout<<"The base2 is "<<base2int<<endl;
        cout<<"The base3 is "<<base3int<<endl;
    }
};

int main(){
    Derived Axit;
    Axit.setdata1(1);
    Axit.setdata2(2);
    Axit.setdata3(3);
    Axit.displaydata();
    return 0;
}