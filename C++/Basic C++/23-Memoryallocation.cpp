#include<iostream>
using namespace std;

class shop{
    private:
        int id[100];
        int price[100];
        int counter;

    public:
        void initcounter(void);
        void set(void);
        void display(void);
}kamal;
void shop :: initcounter(void){
    counter = 0;
}
void shop :: set(void){
    cout<<"Enter the id number"<<endl;
    cin>>id[counter];
    cout<<"Enter the Price of item"<<endl;
    cin>>price[counter];
    counter ++;
}

void shop :: display(void){
    for (int i = 0; i < counter; i++)
    {
        cout<<"The price of item id "<<id[i]<<" is "<<price[i]<<endl;
    }
    
}

int main(){
    kamal.initcounter();
    kamal.set();
    kamal.set();
    kamal.set();
    kamal.display();
    return 0;
}