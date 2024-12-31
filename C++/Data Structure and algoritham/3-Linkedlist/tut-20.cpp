#include <iostream>
using namespace std;

class Node
{

public:
    int data;
    Node *next;

    void Linkedlist(class Node *Head)
    {
        class Node* ptr = Head;
        do
        {
            cout<< ptr->data << " ";
            ptr=ptr->next ;
        } while (ptr != Head);
         
        
        cout << endl;
    }
    class Node* insertatfirst(class Node* Head,int element){
        class Node *p;
        class Node *ptr = new class Node;
        p = Head;

        do
        {
            p=p->next ;
        } while (p->next != Head);

        p->next = ptr;
        ptr->data = element;
        ptr->next = Head;
        Head = ptr;
        return Head;
    }

};

int main()
{
    class Node *Head, *data1, *data2,*data3;
    Head = new class Node;
    data1 = new class Node;
    data2 = new class Node;
    data3 = new class Node;

    // class Node* ptr;
    Head->data = 2;
    Head->next = data1;
    data1->data = 3;
    data1->next = data2;
    data2->data = 4;
    data2->next = data3;
    data3->data = 5;
    data3->next = Head;
    Head->Linkedlist(Head);
    Head = Head->insertatfirst(Head,10);
    Head = Head->insertatfirst(Head,20);
    Head = Head->insertatfirst(Head,30);
    Head->Linkedlist(Head);


   
    return 0;
}