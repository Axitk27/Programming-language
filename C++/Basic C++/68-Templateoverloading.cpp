// In function overloading exact match take the highest priority


#include<iostream>
using namespace std;


void display(int a){
    cout<<"Function incide the function "<<a<<endl;
}

template<class T>
class learn{
    public:
    void display();
};

template<class T>
void display(T a){
    cout<<"Function incide the Template "<<a<<endl;
}


int main(){
    display(1);//Function Called
    display(1.1);//Function inside the template Called
    return 0;
}