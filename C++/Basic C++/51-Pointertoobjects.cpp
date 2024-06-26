#include<iostream>
using namespace std;

class complex{

    private:
        int x,y;
    public:
        void setdata(int a , int b){
            x = a;
            y = b;
        }
        void getdata(){
            cout<<x<<endl;
            cout<<y<<endl;
        }
};



int main(){
    // (1) Pointer of object created using the new method
    complex *p = new complex;
    // (2) Complex parameter created using the Normal Method
    // complex c1;
    // complex* p = &c1;
    cout<<p<<endl;
    //first syntex to access this all parameter
    //Coases is really important as it will make the first priority to the dot may be
    (*p).setdata(1,2);
    (*p).getdata();
    //second syntex to access this all parameter
    p->setdata(1,2);
    p->getdata();
    return 0;
}