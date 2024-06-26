#include <iostream>
using namespace std;

class Node
{

public:
    int data;
    Node *next;

    void Linkedlist(class Node *Head)
    {
        while (Head != NULL)
        {
            cout << Head->data << " ";
            Head = Head->next;
        }
        cout << endl;
    }

    class Node *Instertop(class Node *Head, int element)
    {
        class Node *ptr = new class Node;
        ptr->data = element;
        ptr->next = Head;
        return ptr;
    }

    class Node *Insteafterposition(class Node *Head, int element, int position)
    {
        class Node *ptr = new class Node;
        class Node *p;
        p = Head;
        ptr->data = element;
        int i = 0;
        while (i <= (position-1))
        {
            p = p->next;
            i++;
        }
        ptr->next = p->next;
        p->next = ptr;
        return Head;
    }

    class Node *Insertend(class Node *Head, int element)
    {
        class Node *ptr = new class Node;
        class Node *p ;
        p = Head;
        ptr->data = element;
        while (p->next != NULL)
        {
            p = p->next;
        }
        ptr->next = NULL;
        p->next = ptr;
        return Head;
    }

    class Node *Insteafterreference(class Node *Head, class Node *reference,int element){
        class Node* ptr;
        ptr->data = element;
        ptr->next = reference->next;
        reference->next = ptr;
        return Head;
    }

};

int main()
{
    class Node *Head, *data1, *data2;
    Head = new class Node;
    data1 = new class Node;
    data2 = new class Node;

    // class Node* ptr;
    Head->data = 2;
    Head->next = data1;
    data1->data = 3;
    data1->next = data2;
    data2->data = 4;
    data2->next = NULL;
    Head->Linkedlist(Head);
    // Head = Head->Instertop(Head, 01);
    // Head->Linkedlist(Head);
    // Head = Head->Insteafterposition(Head, 12, 2);
    // Head->Linkedlist(Head);
    // Head = Head->Insteafterreference(Head, data1,15);
    Head = Head->Insertend(Head, 15);
    Head->Linkedlist(Head);
    // datar = datar.insertatbetween(&data0,&data3,18);
    return 0;
}