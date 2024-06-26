// Virtual make the default argument to overrun

#include<iostream>
using namespace std;

class base1{

        
    public:
    int x = 20,y = 60;
        virtual void getdata(){//default behaviour is to run the function of the datatype pointer but if you use virtual keyword then you can overwrite this behaviour
            cout<<"The value is "<<x<<y<<endl;
        }
};
class base2{

        
    public:
    int m = 2,n = 6;
            virtual void getdata(){//default behaviour is to run the function of the datatype pointer but if you use virtual keyword then you can overwrite this behaviour
            cout<<"The value is "<<m<<n<<endl;
        }
};

class derived : public base1,public base2{
    int p = 1,q = 2;
    public:
        void getdata(){
            cout<<"The value is "<<p<<q<<endl;
            cout<<"The value is "<<x<<y<<endl;
            cout<<"The value is "<<m<<n<<endl;
        }
};



int main(){
    base2* ptrb = new derived;
    ptrb->getdata();
    return 0;
}