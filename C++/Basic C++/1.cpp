#include<iostream>
#include<array>
using namespace std;

void display(int a[8]){

    for (int i = 0; i < 8; i++)
    {
        cout<<a[i];
    }
    
}

int main(){
    int x,z;
    int y[8];
    cin>>x;
    
    for (int i = 0; i<8 ; i++)
    {
        if((x%2) == 1){
            y[7-i] = 1;
        }
        else if ((x%2) == 0 )
        {
            y[7-i] = 0;
        }
        x=x/2;

    
    
    }

    display(y);


    
    
    
    return 0;
}