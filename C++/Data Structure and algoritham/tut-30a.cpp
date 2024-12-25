#include <iostream>
using namespace std;

class stack
{

public:
    int data;
    class stack *next;

    class stack *push(class stack *top, int element)
    {
        if (top->isFull(top))
        {
            cout<<"Stack is Overflow"<<endl;
        }

        else{
            class stack *ptr = new class stack;
            ptr->data = element;
            ptr->next = top;
            top = ptr;
            return top;
            }
    }

    int pop(class stack** top)
    {
        if ((*top)->isEmpty(*top))
        {
            cout<<"Stack is Underflow"<<endl;
        }

        else{
            class stack *ptr = new class stack;
            int x = ptr->data;
            ptr = (*top);
            (*top) = (*top)->next;
            free(ptr);
            return x;
            }
    }

    bool isEmpty(class stack* top)
    {
        if(top == NULL)
        {
            return true;
        }
        else
        {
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

    void Linkedlist(class stack *Head)
    {
        while (Head != NULL)
        {
            cout << Head->data << " ";
            Head = Head->next;
        }
        cout << endl;
    }
};

int main()
{
    class stack *top = new class stack;
    top = NULL;
    // cout<<top->isEmpty(top);
    // cout<<top->isFull(top);
    top = top->push(top, 12);
    top = top->push(top, 13);
    top = top->push(top, 14);
    top = top->push(top, 15);
    top->Linkedlist(top);
    cout<<endl;
    top->pop(&top);
    top->pop(&top);
    top->pop(&top);
    top->Linkedlist(top);
    return 0;
}