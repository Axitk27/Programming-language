//we can use constructor in derived class also
//if base class has constrcur then we need to pass the value to the derived class and it will pass the value to base class
//both class has constructor then base class contructor will call first
//in multiple inheritance  which we defined first their constructor will called first
//multilevel inheritance A-->B-->C  then C constructor first then A constructor will called first  then B constructor will called

//Special case of Virtual base class
//(1) Constructor of virtual base class called always first 
//(2) Multiple virtual base class called always follow again the rule 

#include<iostream>
using namespace std;

class Base1 {
public:
    int a1;
    int a2;

    // Constructor
    Base1(int x,int y) {
        a1 = x;
        a2 = y;
        cout<<"Base1 Function Constructor called"<<endl;
    }
};
class Base2 {
public:
    int b1;
    int b2;

    // Constructor
    Base2(int a,int b) {
        b1 = a;
        b2 = b;
        cout<<"Base2 Function Constructor called"<<endl;
    }
};
class Base3 {
public:
    // Constructor
    Base3(void) {
        cout<<"Base3 Function Constructor called"<<endl;
    }
};

class Derived : public Base3,virtual public Base2,virtual public Base1 {
public:
    int c1;
    int c2;
    // Constructor
    Derived(int a,int b,int c,int d,int e,int f) : Base2(a,b),Base1(c,d) {
        c1 = e;
        c2 = f;

         cout<<"Derived Function Constructor called"<<endl;
    }
};

int main() {
    Derived Axit(1,2,3,4,5,6); // Creating an object of Derived class with an integer argument
    return 0;
}
