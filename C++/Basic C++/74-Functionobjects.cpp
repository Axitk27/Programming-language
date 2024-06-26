/*
Function objects - functions wrapped in a class so you can use them as a object
*/

#include<iostream>
#include<functional>
#include<algorithm>
using namespace std;

int main(){
    int arr[] = {21,223,3212,4,5};
    sort(arr,arr+5,greater<int>());

    for (int i = 0; i < 5; i++)
    {
        cout<<arr[i]<<endl;
    }
    return 0;
}