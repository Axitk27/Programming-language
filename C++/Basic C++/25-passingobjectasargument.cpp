//create a complex number function using a object passing
#include<iostream>
using namespace std;

class complex{
    private:
        int a;
        int b;
    public:
        void passvalue(int x, int y){
            a = x;
            b = y;
        }
            //insted of the passing the normal value we are passing directly object so be carefull here
        void sumofcomplex(complex o1, complex o2){
            a = o1.a + o2.a;
            b = o1.b + o2.b;
        }

        void printnumber(void){
            cout<<"The complex number is "<<a<<"+"<<b<<"i"<<endl;
        }
};
int main(){
    complex c1,c2,c3;
    c1.passvalue(1,2);
    c1.printnumber();
    c2.passvalue(3,4);
    c2.printnumber();
    c3.sumofcomplex(c1,c2);
    c3.printnumber();
    return 0;
}