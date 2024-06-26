#include<iostream>
#include<string>
using namespace std;


int main(){
    string x;
    int k=0,j=0;
    cin>>x;
    for (int i = 0; i < x.size(); i++)
    {
       if (isupper(x[i]))
       {
        k++;
       }
       else{
        j++;
       }
    }

    if(k>j){
        for (int i = 0; i < x.size(); i++)
        {
            x[i] = toupper(x[i]);
        }
        
    }
    else{
        for (int i = 0; i < x.size(); i++)
        {
            x[i] = tolower(x[i]);
        }
        
    }

    cout<<x;
    return 0;
}