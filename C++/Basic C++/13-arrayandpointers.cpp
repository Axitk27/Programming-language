#include<iostream>
using namespace std;
//pointer airithmatic address new = address current + i*(sizeofdatatype)
int main(){
    int marks[5] = {1,2,3,4,5};
    int* p = marks; //No need to do & to store the address as it will directly give me the address
    // int* b;
    // for(int i=0;i<=4;i++)
    // {
    //     b = &marks[i];
    //     cout<<b<<endl;
    // }

    // cout<<"the value of *p is "<<*(p)<<endl;
    // cout<<"the value of *p is "<<*(p+1)<<endl;
    // cout<<"the value of *p is "<<*(p+2)<<endl;
    // cout<<"the value of *p is "<<*(p+3)<<endl;
    cout<<*(p)<<endl;
    cout<<*(p++)<<endl;
    cout<<*(++p)<<endl;

    return 0;
}