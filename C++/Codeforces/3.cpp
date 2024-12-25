#include<iostream>
using namespace std;


int main(){
    int Magnet,count1 = 0,count2 = 0,count3 = 0,count4 = 0, n = 0;
    cin>>Magnet;

    int Matrix[Magnet][2];

    for (int i = 0; i < Magnet; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            cin>>Matrix[i][j];
        }
        
        if (Matrix[i][0] == 0 && Matrix[i][1] == 1)
        {
            count1+=1;
        }
        else if (Matrix[i][0] == 1 && Matrix[i][1] == 0)
        {
            count2+=1;
        }
        else if (Matrix[i][0] == 0 && Matrix[i][1] == 0)
        {
            count3+=1;
        }
        else if (Matrix[i][0] == 1 && Matrix[i][1] == 1)
        {
            count4+=1;
        }
        
    }
    
    if(count1>=1){
        n+=1;
    }
    else if(count2>=1){
        n+=1;
    }
    else if(count3>=1){
        n+=1;
    }
    else if(count4>=1){
        n+=1;
    }
    cout<<n;
    return 0;
}