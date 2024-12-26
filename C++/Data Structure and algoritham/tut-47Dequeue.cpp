#include <iostream>
using namespace std;

struct Queue
{
    int size;
    int *arr;
    int f;
    int r;
};

int isfull(struct Queue* q){
    if((q->r) == ((q->size)-1)){
        return 1;
    }
    else{
        return 0;
    }
}
int isempty(struct Queue* q){
    if(q->r == q->f){
        
        return 1;
    }
    else{
        return 0;
    }
}

void EnqueR(struct Queue *q, int element)
{
    if (isfull(q))
    {
        printf("Queue is Full\n");
    }
    else
    {
        q->r++;
        q->arr[q->r] = element;
    }
}
void EnqueF(struct Queue *q, int element)
{
    if (isfull(q))
    {
        printf("Queue is Full\n");
    }
    else
    {
        q->arr[q->f] = element;
        q->f--;
    }
}

int dequeF(struct Queue *q)
{
    int j = -1;
    if (isempty(q))
    {
        printf("Queus is Empty\n");
    }
    else
    {
        q->f++;
        j = q->arr[q->f];
    }
    return j;
}

int dequeR(struct Queue *q)
{
    int j = -1;
    if (isempty(q))
    {
        printf("Queus is Empty\n");
    }
    else
    {
        j = q->arr[q->r];
        q->r--;
    }
    return j;
}

int main()
{
    struct Queue *q1 = new struct Queue;
    q1->size = 100;
    q1->f = -1;
    q1->r = -1;
    q1->arr = new int(q1->size);

    EnqueF(q1,10);
    EnqueF(q1,11);
    EnqueF(q1,12);
    EnqueF(q1,13);
    EnqueF(q1,14);
    EnqueF(q1,15);
    EnqueF(q1,15);
    EnqueF(q1,15);
    cout<<dequeF(q1)<<endl;
    cout<<dequeF(q1)<<endl;
    cout<<dequeF(q1)<<endl;
    cout<<dequeF(q1)<<endl;
    cout<<dequeF(q1)<<endl;
    cout<<dequeF(q1)<<endl;
    cout<<dequeF(q1)<<endl;
    cout<<dequeF(q1)<<endl;
    return 0;
}