//inline function is a lambda function in python

#include<iostream>
using namespace std;

inline int product(const int* x, int y = 20)
{
    return (*x)*y;
}
//-----------Constant arguments are used when you don’t------------- 
//want your values to be changed or modified by the function.------- 

int main(){
    int x,y;
    cin>>x>>y;
    cout<<"The product of this is:"<<product(&x)<<endl;
    return 0;
}