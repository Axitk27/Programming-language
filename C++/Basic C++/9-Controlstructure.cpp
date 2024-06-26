#include<iostream>
using namespace std;
/*
(1) Sequence structure - Normal Function 
Entry --> Action 1 --> Action 2

(2) Soluction Structure - Switch case,If else
Entry --> Condition check --> if true -- Action 1 --> End
                          --> if false -- Action 2 --> End

(3) Loop Structure - for,while,do while
        | ---------------------------------------------|
Entry --> Condition check --> if true -- Action 1 ----|
                          --> if false -- Action 2 --> End

*/


// int main(){

//     int age;
//     cout<<"Enter your age"<<endl;
//     cin>>age;

//     if (age>18)
//     {
//         cout<<"You can not come to party"<<endl;
//     }
//     else if (age==18)
//     {
//         cout<<"You will be allowed but you can not drink in the party"<<endl;
//     }

//     else
//     {
//         cout<<"You are allowed to the party"<<endl;
//     }

    
//     return 0;
// }

int main(){

    int age;
    cout<<"Enter your age"<<endl;
    cin>>age;
//if you remove the break then it will execute every case after the true case
//if case 1 true then all below case with default get executed
    switch (age)
    {
    case 1:
        cout<<"You are incide the case 1"<<endl;
        break;

    case 18:
        cout<<"You are incide the case 18"<<endl;
        break;

    case 22:
        cout<<"You are incide the case 22"<<endl;
        break;
    
    default:
    cout<<"If nothing works then default executed";
        break;
    }

    return 0;
}