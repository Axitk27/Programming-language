#include<iostream>
using namespace std;


int main(){
    int x,n;
    int y;
    cin>>x;

    n = (x/5);
    y = x%5; 

        
if(y<5 && y != 0){
    cout<<(n+1);
}
else{
    cout<<n;
    }
        
    return 0;
}