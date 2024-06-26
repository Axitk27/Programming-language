#include<iostream>
using namespace std;

void display(int y[51]){
    for (int i = 0; i < sizeof(y); i++)
    {
        cout<<y[i]<<endl;
            
    }
}

int main(){
    string x,z;
    cin>>x;
    int y[51];

    for (int i = 0; i < x.size(); i++)
    {
        if(x.at(i) == '+'){
            
        }

        else{
            y[i] = x.at(i);
        }
    }
    
    display(y);
    return 0;
}