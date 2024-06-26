#include<iostream>
#include <algorithm>
#include<string>
using namespace std;


int main(){
    string x,y;
    cin>>x;

    auto p = (x.begin(),x.end());
    x.erase(p,x.end());

    cout<<x;

    return 0;
}

    
