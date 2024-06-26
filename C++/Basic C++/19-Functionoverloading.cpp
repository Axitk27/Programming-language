#include<iostream>
using namespace std;
//function overloading means you can still use the function if you have defined the function more then one time as 
// it will not first check the datatype and based on that it will decide which function to execute so no need to worry
int sum(int a,int b)
{
    return a+b;
}

int sum(int a,int b,int c)
{
    return a+b+c;
}

double volume(double r,float h)
{
    return(3.14*r*r*h);
}
double volume(double r)
{
    return(3.14*r*r*r);
}

int main(){
    cout<<sum(1,2)<<endl;
    cout<<sum(1,2,4)<<endl;
    cout<<volume(1,2)<<endl;
    cout<<volume(2)<<endl;

    return 0;
}