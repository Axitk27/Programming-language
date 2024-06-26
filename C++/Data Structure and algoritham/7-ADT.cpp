#include<iostream>
using namespace std;

typedef struct Myarray
{
    int total_size;
    int used_size;
    int* base_address;
}ap;

void arrayconstruction(struct Myarray* a,int size,int used){
    cout<<"Array Construction Running"<<endl;
    a->total_size = size;
    a->used_size = used;
    a->base_address = new int[size];
}

void setnumber(struct Myarray* a){
    int x;
    cout<<"Array Number is set"<<endl;
    for (int i = 0; i < (a->used_size); i++)
    {
        cin>>x;
        (a->base_address)[i] = x;
    }
}

void display(struct Myarray* a){
    cout<<"Array Number is display"<<endl;
    for (int i = 0; i < (a->used_size); i++)
    {
        cout<<(a->base_address)[i]<<endl;
    }
    
}

int main(){
    struct Myarray array1;
    arrayconstruction(&array1,10,2);
    setnumber(&array1);
    display(&array1);

    return 0;
}
