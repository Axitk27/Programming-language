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
};

//This is a type of constructor which take some argument

xyz :: xyz(int a, int b, int c){
    x = a;
    y = b;
    z = c;

}

int main(){//both will give the same output
    //implicite defination
    xyz c1(1,2,3);
    c1.printdata();

    // Explictite methode
    xyz c2 = xyz(3,4,5);
    c2.printdata();
    return 0;
}