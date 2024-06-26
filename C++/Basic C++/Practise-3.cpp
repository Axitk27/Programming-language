#include<iostream>
#include<string>
using namespace std;

int main(){
   
   string x,y;
   string::iterator iter;
   cin>>x;

   for(iter = x.end() ; iter != (x.begin()-1); iter--)
   {
      y = *iter;
      cout<<y;
   }
}  