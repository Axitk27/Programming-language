/*Two types of header file
(1) Built in - system defined #include<iostream>
(2) User defined #inclue "This.h" this should present in the current directory not anywhere other 
*/

#include<iostream>
using namespace std;

int main()
{
    int a = 5, b = 10;
    cout<<"This is Airithmatuic Operator"<<endl;
    cout<<"a+b:"<<(a+b)<<endl;
    cout<<"a-b:"<<(a-b)<<endl;
    cout<<"a/b:"<<(a/b)<<endl;
    cout<<"a*b:"<<(a*b)<<endl;
    cout<<"a%b:"<<(a%b)<<endl;
    cout<<"a++:"<<(a++)<<endl;   
    cout<<"++a:"<<(++a)<<endl;
    cout<<"a--:"<<(a--)<<endl;
    cout<<"--a:"<<(--a)<<endl;
    cout<<endl;

    cout<<"This is comparator Operator"<<endl;
    cout<<"a==b:"<<(a==b)<<endl;
    cout<<"a!=b:"<<(a!=b)<<endl;
    cout<<"a>=b:"<<(a>=b)<<endl;
    cout<<"a<=b:"<<(a<=b)<<endl;
    cout<<endl;

    cout<<"This is logical Operator"<<endl;
    cout<<"a==b && a<b:"<<((a==b)&&(a<b))<<endl;
    cout<<"a==b || a<b:"<<((a==b)||(a<b))<<endl;
    cout<<"!(a==b):"<<(!(a==b))<<endl;
    cout<<endl;


    return 0;
}
