//Constructor will be inilization at the run time

#include<iostream>
using namespace std;

class Banksystem{

    private:
        int principle;
        int years;
        float rate;
        float returnvalue;
    public:
        Banksystem(void){};
        Banksystem(int a, int b, float c){
            principle = a;
            years = b;
            rate = c;

            returnvalue = principle*(1+rate);

        }
        Banksystem(int a, int b, int c){
            principle = a;
            years = b;
            rate= float(c)/100;

            returnvalue = principle*(1+rate);
        }

        void show(void);
};

void Banksystem :: show(void){
    cout<<"The Amount "<<principle<<" After "<<years<<" Years "<<"will be "<<returnvalue;
}


int main(){
    int a,b,R;
    float r;
    cin>>r>>R;
    Banksystem bd1(100,1,R);
    // bd1 = Banksystem(100,1,R);
    bd1.show();

    return 0;
}