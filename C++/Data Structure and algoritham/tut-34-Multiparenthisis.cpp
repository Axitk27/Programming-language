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

    char pop(class stack* sp){
         if(sp->isEmpty(sp)){
            cout<<"Stack is Underdlow"<<endl;
        }
        else{
            return(sp->arr[sp->top--]);
        }
    }

    public:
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
    int parenthsis(string exp){
        class stack* head = new class stack;
        head->size = 100;
        head->top = -1;
        head->arr = new char[head->size];
        char data ;
        for (int i = 0; i<sizeof(exp); i++)
        {
            if((exp[i] == '(') || (exp[i] == '{') || (exp[i] == '[')){
                head->push(head,exp[i]);
            }
            else if ((exp[i] == ')') || (exp[i] == '}') || (exp[i] == ']'))
            {
                if(head->isEmpty(head)){
                    return 0;
                }

                data = head->pop(head);

                if(!matched(exp[i],data)){
                    return 0;
                }

            }
        }

        if (head->isEmpty(head)){
            return 1;
        }
        else {
            return 0;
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
    string exp = "(1+2){]";
    int x = ob1.parenthsis(exp);
    cout<<x<<endl;
    if (x == 1)
        {
            cout<<"Parenthesis is Matching"<<endl;
        }
    else {
            cout<<"Parenthesis is not Matching"<<endl;

        }
    return 0;
}