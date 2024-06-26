// if you have same name function or parameter in all the class then which function would come in derived class that should be que
//it will create an error

#include<iostream>
using namespace std;

class Base1{

    private:
        int x;
    public:
        void say(void){
            cout<<"Good Morning Kaise ho....!!!";
        }
};

class Base2{
    private:
        int x;
    public:
        void say(void){
            cout<<"Good Evening Kais ho....!!!";
        }
};

class Derived : public Base1,public Base2{
    public:
        void say(){

            Base1::say(); // this will call the base1 saay function whenever say function will be called
        }

};
 // if say function is there with derived class then there is no problem because it will overwright the base class say function
 //but if not then we need to resolve this thing


int main(){
    Derived Axit;
    Axit.say();
    return 0;
}