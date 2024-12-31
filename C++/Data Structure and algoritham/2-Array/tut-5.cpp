#include<iostream>
using namespace std;

struct Books
{
    int n[10] = {1,2,3,4,5,6,7,8,9,10};
    
};



int main(){

    Books book;
    for (int i = 0; i < sizeof(book.n); i++)
    {
     cout<<book.n[i];   
    }

    return 0;
}