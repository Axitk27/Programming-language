#include<iostream>
using namespace std;


float sum(int* x, int y){
    float z = 0;
    for (int i = 0; i < y; i++)
    {
        z = z + x[i];
    }
    return z;
}


int main(){
    string x,y,z = "";
    cin>>x;
    cin>>y;
    
    
    for (int i = 0; i < x.length(); i++)
    {
        if (x[i] != y[i]) 
        {
            z = z + '1';
        }
        else
        {
            z = z + '0';
        }
    }
    cout<<z;
    return 0;
}