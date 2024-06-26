/*
list - store the data. Bidirectionl linear list.
array store the continuous memory location.
when we want to delete the object in between then we will use the list.
if we want to access element fast then use array.


if you have empty list then use push back method
if you have list then use 
*/

#include<iostream>
#include<list>
using namespace std;

void display(list<int> &lis){
    list<int>::iterator iter;
    iter = lis.begin();

    for (iter = lis.begin(); iter != lis.end(); iter++)
    {
       cout<<*iter<<" ";
    }
    cout<<endl;
}


int main(){
    list<int> list1;//emptylist
    list<int> list2(3);//emptylist

    list1.push_back(10);
    list1.push_back(11);
    list1.push_back(12);
    list1.push_back(13);
    display(list1);


    list<int>::iterator iter;   
    iter = list2.begin();
    *iter = 20;
    iter++;
    *iter = 21;
    iter++;
    *iter = 23;
    display(list2);
    return 0;
}