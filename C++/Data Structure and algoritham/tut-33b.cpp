/*
parenthesis matching (a-b)) here parenthsis not matching

3+2-1(1*3) = iterate this expression egnore other find ( put into stack. find ) pop the stack

condition for this
(1) While popping stack should not be underflow else unbalanced expression
(2) At end of the expression your stack should be empty or else it would be unbalanced expression
*/

#include<iostream>
using namespace std;

struct stack
{
    int size;
    int top;
    char* arr;
};
bool isEmpty(struct stack* sp){
        if (sp->top == -1)
        {
            return true;
        }
        else{
            return false;
        }
        
    }

bool isfull(struct stack* sp){
        if (sp->top == sp->size-1)
        {
            return true;
        }
        else{
            return false;
        }
        
    }
void push(struct stack* sp,int element){
        if(isfull(sp)){
            cout<<"Stack is Overflow"<<endl;
        }
        else{
            sp->top++;
            sp->arr[sp->top] = element;
        }
    }

    

    void pop(struct stack* sp){
         if(isEmpty(sp)){
            cout<<"Stack is Underdlow"<<endl;
        }
        else{
            sp->top--;
        }
    }
    
    int parenthsis(struct stack* head, string exp){

        for (int i = 0; i<=sizeof(exp); i++)
        {
            if(exp[i] == '('){
                push(head,'(');
            }
            else if ((exp[i] == ')'))
            {
                if(isEmpty(head)){
                    return 0;
                }
                pop(head);
            }
        }

        if (isEmpty(head)){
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



int main(){
    struct stack* ob1;
    ob1->size = 100;
    ob1->top = -1;
    ob1->arr = new char[ob1->size];
    string exp = "1+2+3+4+(4*((10))";
    int x = parenthsis(ob1,exp);
    if (x == 1)
        {
            cout<<"Parenthesis is Matching"<<endl;
        }
    else {
            cout<<"Parenthesis is not Matching"<<endl;

        }
    return 0;
}