//you need to define the default constructor. Constructor will run always..
// if you have created a object using one constructor and you want to make copy of the other object then you use this method 
//when there is no copy constructor found then constructor will introduce new copy compiler.

//copy constructor invoked
//(1) 

#include<iostream>
using namespace std;

class Number{

    private:
        int x;
    public:
        int y ;
        Number (){    //default constructor
            cout<<"You are incide the default constructor"<<endl;
            x = 0;
        }

        Number(int a){ //Normal Constructor
            cout<<"You are incide the Normal constructor"<<endl;
            x = a;
        }

        Number(Number &c){
            cout<<"You are incide the copy constructor"<<endl;
            x = c.x;
        }


        void viewnumber(void){
            cout<<"The Number is "<<x<<endl;
        }

};



int main(){
    Number z(20)/*normal constructor run*/,y/*Default constructor run*/,z2/*Default constructor run*/;
    Number p = z/*copy constructor run*/;
    Number q(z)/*copy constructor run*/;
    z2 = z; /* it will make the copy object*/
    return 0;
}