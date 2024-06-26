#include<iostream>
using namespace std;

class xyz{
    private:
        int x,y,z;
    public:
        void printdata(void){
            cout<<x;
            cout<<y;
            cout<<z;
            cout<<endl;
        }
        //creating a constructor
        xyz(int a, int b, int c);
        xyz(void);
};

//This is a type of constructor which take some argument

xyz :: xyz(int a, int b, int c){
    x = a;
    y = b;
    z = c;

}
xyz :: xyz(void){
    x = 0;
    y = 0;
    z = 0;

}

int main(){//both will give the same output
    //implicite defination
    xyz c1(1,2,3);
    c1.printdata();

    // Explictite methode
    xyz c2 = xyz(3,4,5);
    c2.printdata();

    //constructor overloading same as function overloading. name should be same it will match the data type
    xyz c3 = xyz();
    c3.printdata();
    return 0;
}