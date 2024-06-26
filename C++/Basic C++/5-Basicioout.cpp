/* input stream - Keybord - to memory
output stream - memory to display
*/

#include<iostream>
using namespace std;

int main(){
    short int num1,num2;

    cout<<"Enter the number of num1:"; //'<<' is called Insertion operator */
    cin>>num1;  //'>>' is called Extraction operator */

    cout<<"Enter the number of num2:"; 
    cin>>num2;

    cout<<"The Sum is "<<num1-num2;
    return 0;
}

