#include<iostream>
using namespace std;

void display(int n[],int a){
    for (int i = 0; i < a; i++)
    {
        cout<<n[i]<<" ";
    }
    
}

void delete_1(int n[],int position,int used){
    n[position] = 0;
    for (int i = (position+1); i <= used; i++)
    {
        n[i-1] = n[i];
    }
}

void insertation_2(int n[],int position,int Newelement,int used){
    n[position] = 0;
    n[used] = Newelement;
}
int main(){
    int n[100] = {1,2,3,4,5,6}; //we have reserved some extra space but defined only 6
    int used = 6;
    display(n,used);
    cout<<endl;
    // insertation_1(n,2,5,used);
    // used++;
    delete_1(n,3,used);
    used--;
    display(n,used);
    return 0;
}