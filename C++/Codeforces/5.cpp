#include<iostream>
using namespace std;

void display(int* x, int y){
    for (int i = 0; i < y; i++)
    {
        cout<<x[i]<<" " ;
    }
    
}
float sum(int* x, int y){
    float z = 0;
    for (int i = 0; i < y; i++)
    {
        z = z + x[i];
    }
    return z;
}


int main(){
    int x,n = 0;
    cin>>x;
    
    int* y = new int[x];

    for (int i = 0; i < x; i++)
    {
        cin>>y[i];
        
    }
    cout<<sum(y,x)/x;

    return 0;
}