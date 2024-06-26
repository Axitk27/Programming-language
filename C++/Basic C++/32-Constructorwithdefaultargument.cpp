// You need to be carefull always the data type which take argument should be first and then you need to define the default argument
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
        xyz(int a, int b, int c);
        xyz(void);
};

//This is a type of constructor which take some argument

xyz :: xyz(int a=2, int b=1, int c=10){
    x = a;
    y = b;
    z = c;

}



int main(){//both will give the same output
    //implicite defination
    xyz c1(1);
    c1.printdata();

    // Explictite methode
    xyz c2 = xyz(3,4,5);
    c2.printdata();

    //constructor overloading same as function overloading. name should be same it will match the data type

    return 0;
}