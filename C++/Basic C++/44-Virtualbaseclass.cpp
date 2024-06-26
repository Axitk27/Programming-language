//                A {int a} base class
//          B{int a}      C {int a}  derived class
//                 D{int a,int a} derived class. two parameter will come here so you need to define A as virtual base class to remove this imbiguity.

// if you have same name function or parameter in all the class then which function would come in derived class that should be que
//it will create an error

#include<iostream>
using namespace std;

class Base{
    public:
        int x = 20;
};

class Derived1 :virtual public Base{//need to use virtual to make this parameter only one time inheritant
};
class Derived2 :virtual public Base{ // you can write virtual public or public virtual no error
};

class Derived : public Derived1,public Derived2{
};
 // if say function is there with derived class then there is no problem because it will overwright the base class say function
 //but if not then we need to resolve this thing


int main(){
    Derived Axit;
    cout<<Axit.x;
}