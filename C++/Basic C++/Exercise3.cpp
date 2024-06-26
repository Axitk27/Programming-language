#include<iostream>
using namespace std;

void printrange(int* j)//this will save the space as i does not need to create any other parameter this is using the address of the old parameter
{
    for (int i = 0; i < *j; i++)
    {
        cout<<i<<endl;
    }
    
}

int main(){
    int i;
    cout<<"Enter the till number which you need to print:"<<endl;
    cin>>i;
    printrange(&i);
    return 0;
}