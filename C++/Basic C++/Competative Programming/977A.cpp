#include<iostream>
using namespace std;

void Number(int a,int b){
    for (int i = 0; i < b; i++)
    {
        if (a%10 == 0)
        {
            a = a/10;
        }
        else{
            a = a-1;
        }
        
    }
    cout<<a;
    
}

int main(){
    int x,y;
    cin>>x>>y;
    Number(x,y);
    
    return 0;
}