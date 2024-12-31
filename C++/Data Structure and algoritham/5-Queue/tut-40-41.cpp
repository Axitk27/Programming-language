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

void Enque(struct Queue *q, int element)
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

int deque(struct Queue *q)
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

int main()
{
    struct Queue *q1 = new struct Queue;
    q1->size = 100;
    q1->f = -1;
    q1->r = -1;
    q1->arr = new int(q1->size);
    Enque(q1,11);
    Enque(q1,12);
    Enque(q1,13);
    Enque(q1,14);
    Enque(q1,15);
    cout<<deque(q1)<<endl;
    cout<<deque(q1)<<endl;
    cout<<deque(q1)<<endl;
    cout<<deque(q1)<<endl;
    cout<<deque(q1)<<endl;
    cout<<deque(q1)<<endl;
    delete[] q1->arr; // Free allocated memory
    delete q1; // Free allocated memory
    return 0;
}