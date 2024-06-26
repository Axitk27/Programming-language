#include<iostream>
using namespace std;

class Employee{
    private:
    int id;
    int count;

    public:

    void setdata(void){
        cout<<"Enter the id of the Employee:"<<endl;
        cin>>id;
    }

    void getdata(void){
        cout<<"The id of Employee is "<<id<<endl;
    }

};

int main(){
    Employee Fb[4];
    /*Employee harry,Axit;//Assue if you have 1000 Employee then it would be difficult for you to set the id each time so create an array for that
    // harry.setdata(); // not ideal solution
    // harry.getdata();
    // Axit.setdata();
    // Axit.getdata();*/

    for (int i = 0; i < 4; i++)
    {
        Fb[i].setdata();
        Fb[i].getdata();

    }
    
    return 0;
}