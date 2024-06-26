#include<iostream>
using namespace std;

void display(int j[],int k){

    for (int i = 0; i < k; i++)
    {
        cout<<j[i]<<endl;
    }
    
}

void minnumber(int j[],int k){
    int a = 0;
    for (int i = 0; i < k; i++)
    {   if (a<j[i])
   
    {
        a = j[i];
    }
    cout<<a;
}
}



int main(){
    int k,a[k],b[k]; 
    int p,q;
    cin>>k;
    for (int i = 0; i < k; i++)
    {
        cin>>p>>q;
        a[i] = p;
        b[i] = q;
    }
    
    int n[k];
    n[1] = b[1] - a[1];
    for (int i = 2; i < k; i++)
    {
        n[i] = n[i-1]  + b[i] - a[i];
    }

    minnumber(n,k);
    return 0;
}