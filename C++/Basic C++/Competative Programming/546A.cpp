#include<iostream>
using namespace std;


int main(){
    int w,k,n = 0;
    int x = 0;
    cin>>k>>n>>w;
    for (int j = 1; j < (w+1); j++)
    {
        x += (j*k);
    }
    if(x>n){
    cout<<(x-n);
    }
    else{
        cout<<0;
    }
    return 0;
}