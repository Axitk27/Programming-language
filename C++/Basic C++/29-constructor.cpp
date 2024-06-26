//constructor will inilize at the time of class creation
//classes is a custom data type
// Name of the constructor should be same as class name. Constructor is a function with the sam ename of class 
//When you create any function then return type should be specified as it is important.

//Constructor which does not accept any parameter is called default constructor
//should be defined in public section
//Do not have return type. they can not return value. it should not be void also.
//We can not refer to their address


#include<iostream>
using namespace std;

class xyz{

    private:
        int x,y,z;
    public:
        void printdata(void){
            cout<<x<<endl;
            cout<<y<<endl;
            cout<<z<<endl;
        }
        //creating a constructor
        xyz(void);
};
//defining a constructor as you can see the name is same as above of the class and type is not defined for constructo
xyz :: xyz(void){
    x = 0;
    y = 0;
    z = 0;
}


int main(){
    xyz c1;
    c1.printdata();
    return 0;
}