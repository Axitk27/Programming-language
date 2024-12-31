#include <iostream>
using namespace std;

struct stack {
    int data;
    struct stack *next;
};

bool isEmpty(struct stack* Head){
    if (Head == NULL)
    {
        cout<<"Stack is Overflow";
        return true;
    }
    else{
        return false;
    }
    
}

bool isFull(class stack* top)
    {
        class stack* ptr = new class stack;//if dynamic memory is not available then you will get ptr as NULL
        if(ptr == NULL)
        {
            return true;
        }
        else
        {
            return false;
        }
    }

struct stack*  pop(struct stack* top)
    {
        if (isEmpty(top))
        {
            cout<<"Stack is Underflow"<<endl;
        }

        else{
            struct stack *ptr = new class stack;
            ptr = top;
            top = top->next;
            free(ptr);
            return top;
            }
    }
struct stack* push(struct stack* top,int element)
    {
        if (isFull(top))
        {
            cout<<"Stack is Overflow"<<endl;
        }

        else{
            struct stack *ptr = new class stack;
            ptr->data = element;
            ptr->next = top;
            return ptr;
            }
    }
void Linkedlist(struct stack *Head)
    {
        while (Head != NULL)
        {
            cout << Head->data << " ";
            Head = Head->next;
        }
        cout << endl;
    }


    int Stacktop(struct stack *top){
        return top->data;
    }

    int Stacklast(struct stack *top){
        while (top->next != NULL)
        {
            top = top->next;
        }
        return top->data;
    }

    int peek(struct stack *top,int position){
        struct stack* ptr = top;
        int i = 0;
        while (i < position && ptr != NULL)
        {
            ptr = ptr->next;
            i++;
        }
        if(ptr != NULL){
            return ptr->data;
        }
        else{
            return -1;
        }
    }
int main()
{
    class stack *Head = new class stack;
    Head = NULL;
    // cout<<top->isEmpty(top);
    // cout<<top->isFull(top);
    Head = push(Head, 10);
    Head = push(Head, 11);
    Head = push(Head, 12);
    Head = push(Head, 13);
    Head = push(Head, 14);
    Linkedlist(Head);
    cout<<endl;
    // Head = pop(Head);
    // Head = pop(Head);
    // Head = pop(Head);
    // Head = pop(Head);
    // Linkedlist(Head);
    // cout<<endl;
    cout<<"Stacktop "<<Stacktop(Head)<<endl;
    cout<<"Stacklast "<<Stacklast(Head)<<endl;
    cout<<"Stackpeak "<<peek(Head,2)<<endl;
    
    return 0;
}