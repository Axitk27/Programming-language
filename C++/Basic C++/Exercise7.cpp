#include<iostream>
using namespace std;
template<class T1>
void changenumber(T1 &a,T1 &b){
    T1 change = a;
    a = b;
    b = change;
}


int main(){
    int x = 2,y=3;
    changenumber(x,y);
    cout<<x<<endl;
    cout<<y<<endl;
    // printf("The sum is : %0.6f",p);
    return 0;
}