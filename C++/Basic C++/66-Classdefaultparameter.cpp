// I can give multiple type as welll
/*
template<class T1,class T2>
class{
    class body here
}

*/

#include<iostream>
using namespace std;

template<class T1 = int,class T2=float,class T3=char>
class number{

    private:
        T1 x;
        T2 y;
        T3 z;
    public:
        number(T1 a,T2 b,T3 c){
            x = a;
            y = b;
            z = c;
        }
        void display(){
            cout<<"The a is: "<<x<<endl;
            cout<<"The b is: "<<y<<endl;
            cout<<"The c is: "<<z<<endl;
        }
};

int main(){
    number<> n1(1,1.2,'c');
    number<int, int,char > n2(1,1,'c');
    n1.display();
    n2.display();
    return 0;
}