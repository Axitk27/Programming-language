#include<iostream>
using namespace std;
class complex;

class calculator{
    public:
        int sumofreal(complex, complex);
        int sumofcompl(complex, complex);
};
class complex{
    private:
        int a,b;
    public:
        // here we are giving the permission to the each function to access the private value of the main class
        //but it is not convient for give to access the 100 function 
        // friend int calculator :: sumofreal(complex, complex); 
        // friend int calculator :: sumofcompl(complex c1, complex c2);
        friend class calculator; // class calculator can access parameter of the complex
        void setdata(int x,int y);
        void getdata();
};

void complex::setdata(int x,int y){
    a = x;
    b = y;
}

void complex::getdata(){
    cout<<"The complex number is "<<a<<" + "<<b<<"i"<<endl;
}

int calculator :: sumofreal(complex c1, complex c2){
    return(c1.a + c2.a);
}

int calculator :: sumofcompl(complex c1, complex c2){
    return(c1.b + c2.b);
}

int main(){
    complex c1,c2;
    calculator calc;
    c1.setdata(1,2);
    c2.setdata(1,2);
    c1.getdata();
    c2.getdata();
    int c3 = calc.sumofreal(c1,c2);
    int c4 = calc.sumofcompl(c1,c2);
    cout<<"The sum of real "<<c3<<endl;
    cout<<"The sum of complex "<<c4<<endl;
    return 0;
}