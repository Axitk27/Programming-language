/*
The usefull classes
1-fsteambase
2-ifstream
3-ofstream
*Work with the file
(1)Open the file 
    (1)Using the constructor
    (2)Using the member function open() of the class

*/

#include<iostream>
#include<fstream>
using namespace std;



int main(){
    //Writing the in the file
    // string s = "Axit was here";
    // ofstream out("samplefile.txt");
    // out<<s;
    string s;
    ifstream in("samplefile.txt");
    // in>>s;
    getline(in,s);
    cout<<s<<endl;
    getline(in,s);
    cout<<s<<endl;
    return 0;
}
