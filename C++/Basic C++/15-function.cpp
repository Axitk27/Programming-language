#include<iostream>
using namespace std;
/*Function prototype- it tell the compiler that there is function 
which is defined at someplace in the program*/

int sum(int a, int b); //acceptable
void hello(void);
// int sum(int, int); //acceptable
// int sum(int a, b); //not acceptable
int main(){
    int num1,num2;
    cout<<"Enter the number1"<<endl;
    cin>>num1;
    cout<<"Enter the number2"<<endl;
    cin>>num2;
    cout<<"The output of sum is"<<endl<<sum(num1,num2);
    hello();
    return 0;
}

int sum(int a,int b)
{  //a and b are formal parameter 
    //num1 and num2 are actual parameter which we are getting from the input
    // formal and actual parameter can be same it will not create a issue
    int c = a + b;
    return c;
}
void hello(void)
    {
        cout<<"\nHello !!GoodMorning";
    }
//it is not required for function to return the value 
