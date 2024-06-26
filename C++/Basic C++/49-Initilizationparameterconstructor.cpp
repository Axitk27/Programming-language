//constructor(parameter):initialization{ 
// body
// }
//Base(int i,int j):x(i+y),y(j) this will create an false value initialization
//as we are defing x first and then y look the private section of class
//so whichever value defined first will execute and assigned first then other value of constructor
#include<iostream>
using namespace std;

class Base{

    private:
        int x;
        int y;
    public:
        Base(int i,int j):x(i),y(j){
            cout<<"Constructor Body Called"<<endl;
            cout<<"x = "<<x<<endl;
            cout<<"Y = "<<y<<endl;
        }
};



int main(){
    Base Axit(1,2);
    return 0;
}