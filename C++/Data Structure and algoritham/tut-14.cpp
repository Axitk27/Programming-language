
#include<iostream>
using namespace std;

struct Node{
    int data;
    struct Node* next;
};

void Linkedlist(struct Node* a){
    while(a != NULL){
    cout<<a->data<<endl;
    a = a->next;
    }
}

int main(){
    struct Node* data1 = new struct Node ;
    struct Node* data2 ;
    struct Node* data3 ;
    //This will allocate memory in heap normal function parameter allocate the memory in stack.
    data2 = new struct Node;
    data3 = new struct Node;


    data1->data = 20;
    data1->next = data2;
    data2->data = 50;
    data2->next = data3;
    data3->data = 670;
    data3->next = NULL;
    Linkedlist(data1);
    return 0;
}