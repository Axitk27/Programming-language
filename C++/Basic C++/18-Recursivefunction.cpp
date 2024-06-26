#include<iostream>
using namespace std;

int factorial(int i)
{
    if (i==1)
    {
        return 1;
    }
    return i*factorial(i-1);
}

int main(){
    int a;
    cout<<"Enter the Number of the factorial:"<<endl;
    cin>>a;
    cout<<"The Factorial number is:"<<factorial(a);
    return 0;
}