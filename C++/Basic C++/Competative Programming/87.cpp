#include<iostream>
using namespace std;


int main(){
    int n,h,j=0;
    cin>>n>>h;
    int m[n];
    for (int i = 0; i < n; i++)
    {
        cin>>m[i];
    }


    for (int i = 0; i < n; i++)
    {
        if(m[i]>h){
            j+=2;
        }
        else{
            j++;
        }
    }
    
    cout<<j;

    return 0;
}