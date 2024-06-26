#include<iostream>
using namespace std;

void display(int n[],int a){
    for (int i = 0; i < a; i++)
    {
        cout<<n[i]<<endl;
    }
    
}

void insertation_1(int n[],int position,int Newelement,int used){
    int j = sizeof(n);
    for (int i = (j+1); i >= position; i--)
    {
        n[i+1] = n[i];
    }
    n[position] = Newelement;
}

void insertation_2(int n[],int position,int Newelement,int used){
    n[used] = n[position];
    n[position] = Newelement;
}
int main(){
    int n[100] = {1,2,58,46,5,6}; //we have reserved some extra space but defined only 6
    int used = 6;
    display(n,used);
    cout<<endl;
    // insertation_1(n,2,5,used);
    // used++;
    insertation_2(n,3,5,used);
    used++;
    display(n,used);
    return 0;
}