#include<iostream>
using namespace std;


int main(){
    int x,n = 0;
    cin>>x;
    int* y = new int[x];

    for (int i = 0; i < x; i++)
    {
        cin>>y[i];
    }
    

    for (int i = 0; i < x; i++)
    {

        if (y[i] == false)
        {
            n+=1;
            continue;
        }
        else if(y[i] == true){
            break;
        }
        
    }
    if(n == x){
        cout<<"EASY";
    } 
    else{
        cout<<"HARD";
    }
    return 0;
}