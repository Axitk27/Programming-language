/*
parenthesis matching (a-b)) here parenthsis not matching

3+2-1(1*3) = iterate this expression egnore other find ( put into stack. find ) pop the stack

condition for this
(1) While popping stack should not be underflow else unbalanced expression
(2) At end of the expression your stack should be empty or else it would be unbalanced expression
*/

#include<iostream>
#include<string.h>
using namespace std;

struct stack{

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

int stackTop(struct stack* sp){
    return sp->arr[sp->top];
}

bool isOperator(char ch){
    if(ch=='+' || ch=='-' ||ch=='*' || ch=='/') 
        return 1;
    else
        return 0;
}

int precedence(char ch){
    if(ch == '*' || ch=='/')
        return 3;
    else if(ch == '+' || ch=='-')
        return 2; 
    else
        return 0;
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


char pop(struct stack* sp){
    if(isEmpty(sp)){
        cout<<"Stack is Underdlow"<<endl;
    }
    else{
        return(sp->arr[sp->top--]);
    }
}

int matched(char a,char b){
    if (a == ')' && b == '('){
        return 1;
    }
    if (a == ']' && b == '['){
        return 1;
    }
    if (a == '}' && b == '{'){
        return 1;
    }
    return 0;
}

string postfix(char* s){
    struct stack* sp1;
    sp1->size = 100;
    sp1->top = -1;
    sp1->arr = new char[sp1->size];
    int j = 0;
    char* y = new char[sp1->size];
    for (int i = 0; i < strlen(s); i++)
    {
        if (!(isOperator[i]))
        {
           y[j] = s[i];
           j++;             
        }
        
        else{
            if (isEmpty(sp1)||(s[i])>precedence(stackTop(sp1)))
            {
                push(sp1,s[i]);
            }
            else{
                y[j] = pop(sp1);
                j++;
            }
            
        }
    }

    for (int i = 0; i != isEmpty(sp1); i++)
    {
        y[j] = pop(sp1);
        j++;
    }
    return y;       
}





int main(){
    char* x = "a+b+c/d";
    cout<<"The post fix of this is "<<postfix(x);
    return 0;
}