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

    class Node *delettop(class Node *Head)
    { 
        class Node *ptr = Head;
        Head = Head->next;
        free(ptr);
        return Head;
    }

    class Node *deleteafterposition(class Node *Head, int position)
    {
        class Node *p = Head;
        class Node *q = Head->next;
        int i = 0;
        while (i < (position-1))
        {
            p = p->next;
            q = q->next;
            i++;
        }
        p->next = q->next;
        free(q);
        return Head;
    }

    class Node *deletend(class Node *Head)
    {
        class Node *p , *q;
        p = Head;
        q = Head->next;
        while ( q->next != NULL)
        {
            p = p->next;
            q = q->next;
        }
        p->next = NULL;
        free(q);
        return Head;
    }

    class Node *deletafterreference(class Node *Head, class Node *reference){
        class Node* ptr;
        class Node *p,*q;
        p = Head;
        q = Head->next;

        while ( p->next != reference)
        {
            p = p->next;
            q = q->next;
        }
        p->next = q->next;
        free(q);
        return Head;
    }

    class Node *deletaftelement(class Node *Head, int element){
        class Node* ptr;
        class Node *p,*q;
        p = Head;
        q = Head->next;

        while ((q->data != element) && (q->next = NULL) && (p->data != element))
        {
            p = p->next;
            q = q->next;
        }

        if((q->data == element) || (p->data == element)){
        p->next = q->next;
        free(q);
        }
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
    // Head = Head->delettop(Head);
    // Head->Linkedlist(Head);
    // Head = Head->deleteafterposition(Head,2);
    // Head->Linkedlist(Head);
    // Head = Head->deletafterreference(Head,data1);
    // Head->Linkedlist(Head);
    // Head->deletend(Head);
    // Head->Linkedlist(Head);
    Head->deletaftelement(Head,2);
    Head->Linkedlist(Head);


   
    return 0;
}