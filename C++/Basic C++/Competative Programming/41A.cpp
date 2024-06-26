#include<iostream>
using namespace std;


int main(){
    string x,y,z;
    cin>>x>>y;
    z = y;
    int j=0;
    for (int i = (y.size()-1); i >= 0; i--)
    {
        z.at(j) = y.at(i);
        j++;
    }
    
    if(z==x){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;
}