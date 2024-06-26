#include<iostream>
#include<iostream>
using namespace std;



int main(){
    int x,n = 0;
    string y;
    cin>>x;
    cin>>y;

    for (int i = 0; i < (x-1); i++)
    { 
        if(y.at(i) == 'R' && ( y.at(i+1) =='B' || y.at(i+1) =='G')) {

        }
        else if(y.at(i) == 'B' && ( y.at(i+1) =='R' || y.at(i+1) =='G')) {

        }
        else if(y.at(i) == 'G' && ( y.at(i+1) =='B' || y.at(i+1) =='R')) {

        }
        else{
            n++;
        }
    }
    
    cout<<n;
    return 0;
}