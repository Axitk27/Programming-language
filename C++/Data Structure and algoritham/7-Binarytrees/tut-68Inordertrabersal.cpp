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

void Inordertraversal(struct Node* root){
   if(root!= NULL){
    Inordertraversal(root->left);
    cout<<root->data<<" ";
    Inordertraversal(root->right);
   }
}

int main(){
    struct Node* data0,*data1,*data2,*data3,*data4,*data5;
    data0 = constructnode(7);
    data1 = constructnode(2);
    data2 = constructnode(1);
    data3 = constructnode(0);
    data4 = constructnode(4); 

    data0->left = data1;
    data0->right = data2;
    
    data1->left = data3;
    data1->right = data4;
    
    data2->right = data5;

    Inordertraversal(data0);
    return 0;
}