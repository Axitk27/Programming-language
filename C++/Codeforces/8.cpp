#include<iostream>
using namespace std;

int main(){
    int x;
    string y = "";
    cin>>x;

    for (int i = 0; i < x; i++)
    {  
        if (x == 1)
        {
            y = y + "I hate it";
        }
        
        if((i%2 == 0) && (i != x-1))
        {
            y = y + "I hate ";
        }
        
        else if((i%2 != 0) && (i != x-1))   
        {
            y = y + "that I love ";
        }
        
        else
        {
            y = y + "it";
        }
    }
    
    cout<<y;
    return 0;
}