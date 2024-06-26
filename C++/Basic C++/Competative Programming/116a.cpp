#include<iostream>
using namespace std;

void maxnumber(int j[],int k){
    int a = 0;
    for (int i = 0; i < k; i++)
    {
        if (a<=j[i]){
        a = j[i];
        }
        else{
            a = a;
        }
    }
    cout<<a;
}

int main(){
    int k;
    cin>>k;
    int a[k],b[k],n[k]; 
    int p,q;
    for (int i = 0; i < k; i++)
    {
        cin>>p>>q;
        a[i] = p;
        b[i] = q;
    }
    
    n[0] = b[0] - a[0];
    for (int i = 1; i <= k-1; i++)
    {
        n[i] = n[i-1]  + b[i] - a[i];
        
    }

    maxnumber(n,k);
    return 0;
}