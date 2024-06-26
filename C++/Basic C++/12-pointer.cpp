#include<iostream>
using namespace std;

int main(){
    int a = 50;
    int* b = &a;
    int** c = &b;//this is a pointer to pointer it is storing a location where pointer is stored
    //&(variable name) pointing out the location in memory
    cout<<"The address of a is "<<&a<<endl;
    cout<<"The address of a using b is "<<b<<endl;//b is a pointer which will strore the value of address.Referencing
    cout<<"The address of a using c is "<<c<<endl;
    cout<<"The value at address c is "<<**c<<endl;
    cout<<"The value at address b is "<<*b<<endl;//*b will give the value at the stored address b.Dereferanting
    return 0;
}