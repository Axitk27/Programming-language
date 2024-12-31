#include <iostream>
using namespace std;

struct Queue
{
    int size;
    int *arr;
    int f;
    int r;
};

bool isfull(struct Queue* q){
    if((q->r+1)%q->size == (q->f)){
        return true;
    }
    else{
        return false;
    }
}
bool isempty(struct Queue* q){
    if(q->r == q->f){
        
        return true;
    }
    else{
        return false;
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
        q->r = (q->r+1)%q->size;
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
        q->f = (q->f+1)%q->size;
        j = q->arr[q->f];
    }
    return j;
}

void display(struct Queue* Q){
    for (int i = (Q->f+1); i <= Q->r; i++)
    {
        cout<<Q->arr[i]<<endl;
    }
}

int main()
{
    struct Queue *q1 = new struct Queue;
    q1->size = 5;
    q1->f = 0;
    q1->r = 0;
    q1->arr = new int(q1->size);
    Enque(q1,11);
    Enque(q1,12);
    Enque(q1,13);
    Enque(q1,14);

    cout<<deque(q1)<<endl;
    cout<<deque(q1)<<endl;
    cout<<deque(q1)<<endl;
    Enque(q1,15);
    cout<<deque(q1)<<endl;

    delete[] q1->arr; // Free allocated memory
    delete q1; // Free allocated memory
    return 0;
}