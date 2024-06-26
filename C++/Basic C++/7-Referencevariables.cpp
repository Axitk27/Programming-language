#include<iostream>
using namespace std;
int c = 45;
int main()
{
    // int a,b,c;
    // cout<<"Enter the Number a:"<<endl;
    // cin>>a;

    // cout<<"Enter the Number b:"<<endl;
    // cin>>b;

    // c = a+b;
    // cout<<"The sum is:"<<c<<endl;
    // cout<<"The global c is:"<<::c; //"::" is the global solver in c++ same like in python
    // return 0;

    //------------------------Float, Double and Long Double Literals

    // int x = 20.6f;
    // long double y = 20.6;

    // cout<<"The size of 20.6:"<<sizeof(x)<<endl; //if you dont write anything then it will consider the number as double
    // cout<<"The size of 20.6:"<<sizeof(20.6f)<<endl;//f and F float will consider
    // cout<<"The size of 20.6:"<<sizeof(20.6F)<<endl;
    // cout<<"The size of 20.6:"<<sizeof(20.6l)<<endl;//l and L long double will consider
    // cout<<"The size of 20.6:"<<sizeof(20.6L)<<endl;
    //-------------Reference Variable---------------------------
    // int x = 20;
    // int & y = x; //to make a copy of the variable or make a reference of your variable
    // y = 30;
    // cout<<x;
    //----------Type casting-------------
    int a = 4;
    float b = 4.55;

    cout<<int(b)<<endl; //both syntex will do the same work
    cout<<(int)b<<endl;
    
}
