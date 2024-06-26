/*stack using the array
-> operator do dereferent first then dot operation
*/

#include<iostream>
using namespace std;

class stack{

    public:
        int size;
        int top;
        int* arr;

    void push(class stack* sp,int element){
        if(sp->isfull(sp)){
            cout<<"Stack is Overflow"<<endl;
        }
        else{
            sp->top++;
            sp->arr[sp->top] = element;
        }
    }
    int pop(class stack* sp){
         if(sp->isEmpty(sp)){
            cout<<"Stack is Underdlow"<<endl;
        }
        else{
            cout<<sp->arr[top];
            return sp->arr[sp->top--];
        }
    }

    void display(class stack* sp){
        for (int i = 0; i < ((sp->top)+1); i++)
        {
            cout<<sp->arr[i]<<endl;
        }
        
    }

    bool isEmpty(class stack* sp){
        if (sp->top == -1)
        {
            return true;
        }
        else{
            return false;
        }
        
    }

    bool isfull(class stack* sp){
        if (sp->top == sp->size-1)
        {
            return true;
        }
        else{
            return false;
        }
        
    }

    int peek(class stack* sp,int position){
        int x = top-position+1;
        if (x<0){
            return -1;
        }
        else{
        return sp->arr[x];
        }
    }

    int stackTop(class stack* sp){
        return sp->arr[top];
    }
    int stackbottom(class stack* sp){
        return sp->arr[0];
    }
};



int main(){
    class stack* data = new class stack;
    data->size = 4;
    data->top = -1;
    data->arr = new int[data->size];
    data->push(data,1);
    data->push(data,2);
    data->push(data,3);
    data->push(data,4);
    // data->pop(data);
    // data->pop(data);
    // data->pop(data);
    // data->pop(data);
    // data->display(data);
    // cout<<data->peek(data,5);
    cout<<(data->stackTop(data));
    cout<<(data->stackbottom(data));
    return 0;   
}