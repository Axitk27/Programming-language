#include <iostream>
using namespace std;

/*class Node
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
*/
struct Node{
    int data;
    struct Node* next;
};

void Linkedlist(struct Node *Head)
    {
        while (Head != NULL)
        {
            cout << Head->data << " ";
            Head = Head->next;
        }
        cout << endl;
    }

struct Node* Instertop(struct Node *Head, int element)
    {
        struct Node *ptr = new struct Node;
        ptr->data = element;
        ptr->next = Head;
        return ptr;
    }

struct Node *Insertaftercertainposition(struct Node *Head, int element,int position)
{
        struct Node *ptr = new struct Node;
        struct Node *p = Head;

        ptr->data = element;
        int i = 0;
        while (i<=(position-1))
        {
            p = p->next;
            i++;
        }
        
        ptr->next = p->next;
        p->next = ptr;
        return ptr;
}


struct Node *Insertend(struct Node *Head, int element)
    {
        struct Node *ptr = new class Node;
        struct Node *p ;
        p = Head;
        ptr->data = element;
        while (p->next != NULL)
        {
            p = p->next;
        }
        ptr->next = NULL;
        p->next = ptr;
        return ptr;
    }

struct Node *Insteafterreference(struct Node *Head, struct Node *reference,int element){
        struct Node* ptr = new struct Node;
        ptr->data = element;
        ptr->next = reference->next;
        reference->next = ptr;
        return ptr;
    }

int main()
{
    struct Node* Head, *data1, *data2,*data4;
    Head = new struct Node;
    data1 = new class Node;
    data2 = new class Node;
    data4 = new class Node;

    // class Node* ptr;
    Head->data = 2;
    Head->next = data1;
    data1->data = 3;
    data1->next = data2;
    data2->data = 4;
    data2->next = NULL;

    Linkedlist(Head);
    // Linkedlist(Head);
    // Insertaftercertainposition(Head, 12, 1);
    // Insertend(Head,123);
    data4 = Insteafterreference(Head,data1,16);
    Linkedlist(Head);
    // Head = Head->Insteafterreference(Head, data1,15);
    // Head = Head->Insertend(Head, 15);
    // datar = datar.insertatbetween(&data0,&data3,18);
    return 0;
}