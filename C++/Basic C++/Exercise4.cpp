#include<iostream>
using namespace std;

int Fibonachi(int i)
{
    if (i<2)
    {
        return 1;
    }
    return (Fibonachi(i-1) + Fibonachi(i-2));
}

// fbo(5)
// fbo(4)+fbo3
// fbo(3)+fbo(2)+fbo(2)+fbo(1)
// fbo(2)+fbo(1)+1+1
// fbo(1) + fbo(0) +1+1+1
// 1+1+1+1+1 
// 5

int main(){
    int a;
    cout<<"Enter the Number of the Fibonachi:"<<endl;
    cin>>a;
    cout << "The Fibonachi number is:" << Fibonachi(a);
    return 0;
}