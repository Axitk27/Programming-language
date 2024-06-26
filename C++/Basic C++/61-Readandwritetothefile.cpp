/*
Three usefull class
(1)fstreambase class
(2)ifstream - class is derived from fstreambase class
(3)ofstream - class is derived from fstreambase class

Read opertaion
string st
ifstream in('This.txt')
in>>st   -->just like the cin object

Write operation
string st ="There will be some data here"
ofstream out('This.txt')
out<<st   -->just like the cout object

*/

#include<iostream>
#include<fstream>
using namespace std;

class xyz{

    private:
        int x,y,z;
    public:
};



int main(){
    string st ="There will you can write anything";

    ofstream out("sample.txt");//if file is not there then it will create a new file here
    out<<st;
    out.close();

    ifstream in("sample.txt");
    string s;
    getline(in,s);//This will give me the first line 
    //in>>s will give me the first word only. It will not consider the white space after value so be carefulll for this
    cout<<s;
    in.close();
    return 0;
}