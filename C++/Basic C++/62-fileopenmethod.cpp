#include<iostream>
#include<fstream>
#include<string>
using namespace std;

class xyz{

    private:
        int x,y,z;
    public:
};



int main(){
    // string st = "There will you can write anything";
    // //Using open function
    // ofstream out;
    // out.open("sample.txt");
    // out<<st;
    // out.close();
    string st;
    ifstream in;
    in.open("sample.txt");
    while(in.eof() == 0){
        getline(in,st);
        cout<<st<<endl;
    }
    
    in.close();
    return 0;
}