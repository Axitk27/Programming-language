#include<iostream>
using namespace std;




int main(){

    int x,n=0;
    cin>>x;
    for (int i = 0; (x/10)!=0; i++)
    {
        x = x/10;
        n++;
    }
        cout<<n+1;
    return 0;
}