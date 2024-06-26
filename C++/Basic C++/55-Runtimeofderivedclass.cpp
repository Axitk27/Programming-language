#include<iostream>
using namespace std;

class base{

        
    public:
    int x,y;
        base& setdata1(int a , int b){
            x = a;
            y = b;
            return *this;
        }
        void getdata(){
            cout<<"The value is "<<x<<y<<endl;
        }
};

class derived : public base{
    int p,q;
    public:
        void setdata(int a , int b){
            p = a;
            q = b;
        }
        void getdata(){
            cout<<"The value is "<<p<<q<<endl;
            cout<<"The value is "<<x<<y<<endl;
        }
};



int main(){
    base* ptrb = new derived;//I have created a object with the derived object and pointed at the base pointer but i can access only base class method
    ptrb->setdata1(3,2);
    
    // ptrb->getdata();
    derived* der = new derived;
    der->setdata1(3,4);//this object is set at the run time
    der->setdata(1,2);
    der->getdata();



    


    return 0;
}