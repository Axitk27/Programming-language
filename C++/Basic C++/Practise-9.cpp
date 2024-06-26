#include<iostream>
#include<set>
#include<string>
using namespace std;


int main(){
    set<char> s;
    string str;
    cin>>str;

    for (int i = 0; i < str.length(); i++)
    {
        s.insert(str.at(i));
    }

    int x = s.size();

    if (x%2 == 0){
        cout<<"CHAT WITH HER!";
    }
    else{
        cout<<"IGNORE HIM!";
    }
    return 0;
}