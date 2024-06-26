/*
Doubly Linkled list - It has two pointer next and previous pointer
*/


#include <iostream>
using namespace std;

class Node
{

public:
    int data;
    class Node *next,*last;

    void Linkedlist(class Node *Head)
    {
        class Node* ptr = Head;
        class Node* qtr;
        do
        {
            cout<< ptr->data << " ";
            ptr = ptr->next;
        } while (ptr != NULL);

        do
        {
            ptr = ptr->last;
            cout<< ptr->data << " ";
        } while (ptr != NULL);
         
 
        cout << endl;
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
    Head->last = NULL;
    data1->data = 3;
    data1->next = data2;
    data1->last = Head;
    data2->data = 4;
    data2->next = data3;
    data2->last = data1;
    data3->data = 5;
    data3->next = NULL;
    data3->last = data2;
    Head->Linkedlist(Head);



   
    return 0;
}