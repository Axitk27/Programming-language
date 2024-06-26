#include<iostream>
using namespace std;


int main(){
    int x,y,n = 0;
    cin>>x>>y;
    
    while(x<=y){
        x = 3*x;
        y = 2*y;
        n++;
    }
    cout<<n;
    return 0;
}