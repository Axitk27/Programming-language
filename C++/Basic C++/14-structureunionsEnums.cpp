#include<iostream>
using namespace std;

typedef struct employee // creating a struct for mix of the datatype it will block the whole some of the memory
{
    int eId;
    char car;
    float salary;
}st;

union money
{
    int work;
    char car;
    float salary;
};

int main(){
    enum data{axit,raja,kaml,mac}; //dont know the use of this
    data m1 = axit;
    cout<<m1;
    // st axit;
    // axit.eId = 12;
    // axit.car = 'P';
    // axit.salary = 1200000000.7;
    // cout<<axit.eId<<endl;
    // cout<<axit.salary<<endl;
    // cout<<axit.car<<endl;
    // union money m1;
    // m1.car = 'c';
    // // m1.salary = 50000000000;
    // cout<<&m1.car<<endl;
    // int a = 5;
    // cout<<&a;
    return 0;
}