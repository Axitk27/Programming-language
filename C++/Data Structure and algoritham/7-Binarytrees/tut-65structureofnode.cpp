#include<iostream>
using namespace std;

struct Node
{
    int data;
    struct Node* left;
    struct Node* right;
};


struct Node* constructnode(int data){
    struct Node* n = new struct Node;
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}

void displaydata(struct Node* n){
    cout<<n->data<<endl;
}

struct Node* Lefttraversal(struct Node* n,int m){
    for (int i = 0; i < m; i++)
    {
        n = n->left;
    }
    return n;
}
struct Node* Righttraversal(struct Node* n,int m){
    
    for (int i = 0; i < m; i++)
    {
        n = n->right;
    }
    return n;
}

int main(){
    struct Node* data0,*data1,*data2,*data3,*data4,*data5;
    data0 = constructnode(2);
    data1 = constructnode(1);
    data2 = constructnode(4);
    data3 = constructnode(11);
    data4 = constructnode(12);
    data5 = constructnode(3);

    data0->left = data1;
    data0->right = data2;
    
    data1->left = data3;
    data1->right = data4;
    
    data2->right = data5;

    displaydata(Lefttraversal(data0,2));
    displaydata(Righttraversal(data0,2));
    
    return 0;
}