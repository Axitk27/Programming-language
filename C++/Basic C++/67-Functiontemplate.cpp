#include<iostream>
using namespace std;
template<class T1,class T2>
float sumofnumber(T1 a,T2 b){
    float c = a/b;
    return c;
}


int main(){
    float p = sumofnumber(1,2);
    printf("The sum is : %0.6f",p);
    return 0;
}