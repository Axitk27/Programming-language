#include<iostream>
using namespace std;

void display(int n[]){
    for (int i = 0; i < sizeof(n)/sizeof(int); i++)
    {
        cout<<n[i];
    }
}

int main(){
    string x;
    int n[500];
    cin>>x;
    int j = 0;
    for (int i = 0; i < sizeof(x); i++)
    {
        if((i%2) == 0){
            n[j] = int(x[i]);
            j++;
        }
    }
    
    display(n);

    return 0;
}   