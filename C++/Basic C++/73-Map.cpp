/*
Map used to store the key value pair it is kind of dictionary

*/

#include<iostream>
#include<map>
#include<string>
using namespace std;





int main(){
    map<string,int> map1;

    map1["Axit"] = 100;
    map1["jack"] = 30;

    map<string,int> :: iterator iter;
    for (iter = map1.begin(); iter != map1.end(); iter++)
    {
        cout<<(*iter).first<<" "<<(*iter).second<<endl;
    }
    
    return 0;
}