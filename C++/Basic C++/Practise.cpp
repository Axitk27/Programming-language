#include<iostream>
using namespace std;

int main(){
    int y=5;
    int& x = y;
    cout<<&x<<endl;
    cout<<&y;
    return 0;
}