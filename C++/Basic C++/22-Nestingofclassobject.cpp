#include<iostream>
#include<string>
using namespace std;

class binary{
    private:
        string s;
        void checkbinary(void);

    public:
        void addbinary(void);
        void ones_complement(void);
        void display(void);
};

void binary :: addbinary(void){
    cout<<"Enter the binary number:"<<endl;
    cin>>s;
    checkbinary(); //nested function you just need to call this as function private function
}

void binary :: checkbinary(void){
    for(int i=0; i<s.length();i++){
        if (s.at(i) != '0' && s.at(i) != '1'){
            cout<<s<<" is not Binary"<<endl;;
            exit(0);
        }
    }
    cout<<s<<" is Binary"<<endl;
}

void binary :: ones_complement(void){
    for(int i = 0 ; i < s.length();i++){
        if(s.at(i)=='0'){
            s.at(i)='1';
        }
        else {
            s.at(i) = '0';
        }
    }
}

void binary :: display(void){
    cout<<s<<endl;
}
int main(){
    binary axit;
    axit.addbinary();
    // axit.checkbinary();
    axit.display();
    axit.ones_complement();
    axit.display();
    return 0;
}