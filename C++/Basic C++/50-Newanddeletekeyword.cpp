/*
int* ptr = &a; assignment of pointer
ptr contain the address
cout<<*ptr = dereference of parameter 
new keyword will create an dynamic memory allocation
del keyword will remove the address which is allocated
*/

#include<iostream>
using namespace std;

class xyz{

    private:
        int x,y,z;
    public:
};



int main(){
    // int a = 10;
    // int*p = &a;

    int*arr = new int (20);
    // int* p = new int[3];
    // p[0] = 1;
    // p[1] = 2;
    // p[2]= 3;
    cout<<*arr<<endl; 
    // delete p;
    return 0;
}