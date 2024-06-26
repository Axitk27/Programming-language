/* C++ uses the local variable first then global variable
this is a pointer which point at the object which is created*/
#include<iostream>
using namespace std;

class A{
    private:
        int age;
    public:
        //A & setdata(int a) this is also similar 
        void setdata(int age){
            this->age = age;
        }
        
        void getdata(){
            cout<<"The value of the object is "<<age;
        }
};

//if you create a object with the name of the 

int main(){
    //case1 - Now in some case scenario you need to define variable with the name same as 
    //class variable then in normal case it will create an error
    // you need to use this case scenario
    //if you write the return this then it will return the ofject which is using that function
    A a;
    a.setdata(120);
    a.getdata();
    return 0;
}