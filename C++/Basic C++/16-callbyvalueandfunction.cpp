#include<iostream>
using namespace std;

int swap(int x,int y)
{
    int value;
    value = x;
    x = y;
    y = value;
    return x,y;
}

void swapvalue(int& x,int& y)
{   //cout<<*a<<endl<<*b<<endl;
    int value;
    // value = *x;
    // *x = *y;
    // *y = value;
    value = x;
    x = y;
    y = value;

}

int main(){
    int x,y;
    x = 4;
    y = 5;
    //cout<<"The sum is:"<<sum(4,5)<<endl;//this is call by value
    cout<<"The Value of x:"<<x<<endl<<"The Value of y:"<<y<<endl;

    //----------------Value by pointer reference-----------------

    //swapvalue(&x,&y);

    //----------------Value by reference variable-----------------

    swapvalue(x,y);
    
    cout<<"The Value of x:"<<x<<endl<<"The Value of y:"<<y<<endl;
    return 0;
}