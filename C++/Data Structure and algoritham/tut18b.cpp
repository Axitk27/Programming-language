#include <iostream>
using namespace std;

struct Node
{
    int data;
    struct Node *next;
};

void Linkedlist(class Node *Head)
{
    while (Head != NULL)
    {
        cout << Head->data << " ";
        Head = Head->next;
    }
    cout << endl;
}

struct Node *delettop(class Node *Head)
{
    struct Node *ptr = Head;
    Head = Head->next;
    free(ptr);
    return Head;
}

struct Node *deleteafterposition(class Node *Head, int position)
{
    struct Node *p = Head;
    struct Node *q = Head->next;
    int i = 0;
    while (i < (position - 1))
    {
        p = p->next;
        q = q->next;
        i++;
    }
    p->next = q->next;
    free(q);
}

struct Node *deletend(class Node *Head)
{
    struct Node *p, *q;
    p = Head;
    q = Head->next;
    while (q->next != NULL)
    {
        p = p->next;
        q = q->next;
    }
    p->next = NULL;
    free(q);
    return Head;
}

void deletafterreference(struct Node *Head, struct Node *reference)
{
    struct Node *ptr;
    struct Node *p, *q;
    p = Head;
    q = Head->next;

    while (p->next != reference)
    {
        p = p->next;
        q = q->next;
    }
    p->next = q->next;
    free(q);
}

struct Node *deletaftelement(class Node *Head, int element)
{
    struct Node *ptr;
    struct Node *p, *q;
    p = Head;
    q = Head->next;

    while ((q->data != element) && (q->next = NULL) && (p->data != element))
    {
        p = p->next;
        q = q->next;
    }

    if ((q->data == element) || (p->data == element))
    {
        p->next = q->next;
        free(q);
    }
    return Head;
}

// struct Node* deleteafterelement(struct Node* Head,int element){
//     struct Node* ptr = new struct Node;
//     struct Node *p,*q = new struct Node;
//     ptr = Head;
//     p = ptr;
//     q = ptr->next;

//     while (q->next != NULL && p->data == element && q->data == element)
//     {
//         p = p->next;
//             q = q->next;
//     }
    
//     if ((q->data == element) || (p->data == element))
//     {
//         p->next = q->next;
//         free(q);
//     }    
//     return Head;
// }


int main()
{
    struct Node *Head, *data1, *data2;
    Head = new class Node;
    data1 = new class Node;
    data2 = new class Node;

    struct Node *x;
    // class Node* ptr;
    Head->data = 2;
    Head->next = data1;
    data1->data = 3;
    data1->next = data2;
    data2->data = 4;
    data2->next = NULL;
    Linkedlist(Head);
    // Head = delettop(Head);
    // Linkedlist(Head);
    // deleteafterposition(Head,2);
    // Linkedlist(Head);
    // deletafterreference(Head,data1);
    Head = deletaftelement(Head,3);
    Linkedlist(Head);
    // Head->Linkedlist(Head);
    // Head->deletend(Head);
    // Head->Linkedlist(Head);
    // Head->deletaftelement(Head, 2);
    // Head->Linkedlist(Head);

    return 0;
}