#include<iostream>
#include<string>
using namespace std;



int main(){
    char x[101],y[101];
    cin>>x>>y;
    for (int i = 0; i < 101; i++)
    {
        x[i] = tolower(x[i]);
        y[i] = tolower(y[i]);
    }
    string p,q;
    p = x;
    q = y;
    if(p==q){
        cout<<0;
    }
    else if (p<q)
    {
        cout<<-1;
    }
    else if (p>q)
    {
        cout<<1;
    }
    return 0;
}