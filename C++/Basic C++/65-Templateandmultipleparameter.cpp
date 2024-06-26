// I can give multiple type as welll
/*
template<class T1,class T2>
class{
    class body here
}

*/

#include<iostream>
using namespace std;

template<class T1,class T2>
class number{

    private:
        T1 x,y;
        T2 z;
    public:
        number(T1 a,T1 b,T2 c){
            x = a;
            y = b;
            z = c;
        }
        void addition(){
            z = x+y;

        }
        void subtraction(){
            z = x-y;

        }
        void division(){
            z = x/y;

        }
        void Multiplication(){
            z = x*y;

        }
        void display(){
            cout<<"The answer is: "<<z;
        }
};

int main(){
    number<int,float> n1(1,4,6.7);
    n1.display();
    return 0;
}