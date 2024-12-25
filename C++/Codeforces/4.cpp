#include<iostream>
using namespace std;

void display(int* x, int y){
    for (int i = 0; i < y; i++)
    {
        cout<<x[i]<<" " ;
    }
    
}

void add(int* x, int y, int z){
    x[y] = z;
}

int main(){
    int x,n = 0;
    cin>>x;
    
    int* y = new int[x];
    int* z = new int[x];

    for (int i = 0; i < x; i++)
    {
        cin>>y[i];
        add(z,y[i]-1,(i+1));
    }

    display(z,x);
    return 0;
}