#include<iostream>
using namespace std;

struct stack {
    int size;
    int top;
    int* arr;
};

bool isEmpty(struct stack* data){
    if (data->top == -1)
    {
        return true;
    }
    else{
        return false;
    }
}
bool isFull(struct stack* data){
    if ((data->top+1) == data->size)
    {
        return true;
    }
    else{
        return false;
    }
}

void push(struct stack* data,int element){
        if(isFull(data)){
            cout<<"Stack is Overflow"<<endl;
        }
        else{
            data->top++;
            data->arr[data->top] = element;
        }
    }

void pop(struct stack* data){
     if(isEmpty(data)){
            cout<<"Stack is Underdlow"<<endl;
        }
        else{
            data->top--;
        }
}
void display(struct stack* data){
    for (int i = (data->top); i >= 0; i--)
    {
        cout<<data->arr[i]<<endl;
    }
}

void peek(struct stack* data,int position){
    if (position<data->top+1)
    {
    cout<<data->arr[position]<<endl;
    }
    else
    {
    cout<<"No values assigned at this point";
    }
}

int main(){
    struct stack* data;
    data->size = 5;
    data->top = -1;
    data->arr = new int[data->size];
    push(data,10);
    push(data,11);
    push(data,12);
    push(data,13);
    push(data,14);
    display(data);
    // cout<<data->top;
    pop(data);
    display(data);
    peek(data,2);
    return 0;
}