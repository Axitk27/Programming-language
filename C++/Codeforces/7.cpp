#include<iostream>
using namespace std;





int main(){
    int y = 0;
    
     int* x = new int[4];
     bool t = false;

    for (int i = 0; i < 4; i++)
    {
        cin>>x[i];
        
    }

    for (int i = 0; i < 4; i++)
    {   t = false;
        for (int j = (i+1); j < 4; j++)
        {
            if(x[i] == x[j])
            {
               t = true;
            }
        
        }
        if (t == true)
        {
            y+=1;
        }
        
    }
    
    cout<<y;
    return 0;
}