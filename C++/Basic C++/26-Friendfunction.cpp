/*properties of friend functions
(1)Not in the scope of class
(2)You can not access this function via object of the class
(3)Can be called without any object
(4)Usually contain the object as argument
(5)Can be declared in private and public part of the function
(6)this is not defined in class so you can not directly acces the parameter you need to go through object
*/


#include<iostream>
using namespace std;
class complex{
    private:
        int a,b;
    public:
        friend complex sumofthenumber(complex o1, complex o2);
        void setno(int x,int y)
        {
            a = x;
            b = y;
        }

        void getno(){
            cout<<"The complex number is "<<a<<" + "<<b<<"i"<<endl;
        }
};
complex sumofthenumber(complex o1, complex o2){
    complex c3;
    c3.a = (o1.a+o2.a);
    c3.b = (o1.b+o2.b);
    return(c3);
}
int main(){
    complex c1,c2,sum;
    c1.setno(3,4);
    c2.setno(5,4);
    c1.getno();
    c2.getno();
    sum = sumofthenumber(c1,c2);
    sum.getno();
    return 0;
}