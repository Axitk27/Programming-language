#include<iostream>
using namespace std;

class Base1{

        
    public:
        int x;
        Base1(int a){
            x = a;
            cout<<"Base 1 Constructor called"<<endl;
        }
};

class Base2{

        
    public:
        int x ;
        Base2(int b){
            x = b;
            cout<<"Base 2 Constructor called"<<endl;
        }
};

class Derived:virtual public Base1,virtual public Base2{
    
    int y;
    public:
    
    Derived(int a , int b , int c):Base1(a),Base2(b){
        y = c;
        cout<<"Derived Constructor called"<<endl;
    }

};


int main(){
    Derived Axit(1,2,3);
    return 0;
}