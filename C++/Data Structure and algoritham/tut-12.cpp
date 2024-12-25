/*
Searching
(1) Linear search - Check search element by element 
(2) Binary search - Thruogh High low and mid
how to find the array size = sizeof(arr)/sizeof(int)
*/

#include<iostream>
using namespace std;

void linearsearch(int n[],int number,int element){
for (int i = 0; i < number; i++)
{
    if(n[i] == element){
        cout<<"element Found on Number "<<i<<endl;
    }
    else{
        cout<<"element Not Found on Number "<<i<<endl;
    }
}

}

int Binarysearch(int n[],int used,int element){
    int low,high,mid;
    low = 0;
    high = used-1;
    mid = (low+high)/2;
while(low<=high){
    // cout<<low<<" "<<mid<<" "<<high<<" "<<endl;
    if(n[mid] == element){
        return mid;
    }
    else if(n[mid]>element){
        high = mid - 1;
        mid = (low+high)/2;
    }
    else if(n[mid]<element){
        low = mid + 1;
        mid = (low+high)/2;
    }
    else {
        return -1;
    }

}
}

int main(){
    int n[100] = {1,2,3,4,5,6,7,8,9,10}; //we have reserved some extra space but defined only 6
    int used = 10;
    int x = Binarysearch(n,used,3);
    cout<<x;
    return 0;
}
