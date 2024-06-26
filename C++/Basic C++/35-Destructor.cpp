//To release the memory which constructor and object had used
//it will take no value and not return value
// global variable and static variable has more or less same functanality
// Compiler find out when program doesnt need the program then destructor will be called

//sequence would be construction x - y - z
//sequence would be destruction z - y - x

#include<iostream>
using namespace std;

int count = 0;

class Number{
    public:

    int a = 0;
        Number(void){
            count++;
            cout<<"Incide the constructor "<<count<<endl;
        }

        ~Number(void){
            cout<<"Incide the destructor "<<count<<endl;
            count--;
        }
};



int main(){
    Number x ,y ,z;//sequence would be construction x - y - z
    { Number p ,q ;}   // this is a another object incide the function            //sequence would be destruction z - y - x
    cout<<"In the main function"<<endl; //WHen object is no use afterwords then it will be destroyed
    return 0;
}