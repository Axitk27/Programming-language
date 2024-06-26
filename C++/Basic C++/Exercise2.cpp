#include<iostream>
using namespace std;

int main(){
    int marks[5] = {10,20,30,40,50};
    int i = 0;
    cout<<"Using the while loop"<<endl;
    while(i < 5)
    {
        cout<<marks[i]<<endl;
        i++;
    }

    cout<<"Using the do while loop"<<endl;
    i = 0;
    do
    {
        cout<<marks[i]<<endl;
        i++;
    }while(i<5);

    return 0;
}