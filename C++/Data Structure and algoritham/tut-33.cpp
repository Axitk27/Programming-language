/*
parenthesis matching (a-b)) here parenthsis not matching

3+2-1(1*3) = iterate this expression egnore other find ( put into stack. find ) pop the stack

condition for this
(1) While popping stack should not be underflow else unbalanced expression
(2) At end of the expression your stack should be empty or else it would be unbalanced expression
*/

#include<iostream>
using namespace std;

class stack{


    int size;
    int top;
    char* arr;

    void push(class stack* sp,int element){
        if(sp->isfull(sp)){
            cout<<"Stack is Overflow"<<endl;
        }
        else{
            sp->top++;
            sp->arr[sp->top] = element;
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

    void pop(class stack* sp){
         if(sp->isEmpty(sp)){
            cout<<"Stack is Underdlow"<<endl;
        }
        else{
            sp->top--;
        }
    }

    public:
    
    int parenthsis(string exp){
        class stack* head = new class stack;
        head->size = 100;
        head->top = -1;
        head->arr = new char[head->size];
        for (int i = 0; i<=sizeof(exp); i++)
        {
            if(exp[i] == '('){
                head->push(head,'(');
            }
            else if ((exp[i] == ')'))
            {
                if(head->isEmpty(head)){
                    return 0;
                }
                head->pop(head);
            }
        }

        if (head->isEmpty(head)){
            return 1;
        }
        else {
            return -1;
        }
    }

    void display(char* array){
        for (int i = 0; i < sizeof(array); i++)
        {
            cout<<array[i];
        }
    }
};




int main(){
    class stack ob1;
    string exp = "1+2+3+4+(4*((10)))";
    int x = ob1.parenthsis(exp);
    if (x == 1)
        {
            cout<<"Parenthesis is Matching"<<endl;
        }
    else {
            cout<<"Parenthesis is not Matching"<<endl;

        }
    return 0;
}