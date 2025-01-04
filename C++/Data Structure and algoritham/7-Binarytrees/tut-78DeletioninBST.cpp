//      10
//     /  \
//    8     18
//   / \   /  \
//  6   9 16   20

#include <iostream>
using namespace std;

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *constructnode(int data)
{
    struct Node *n = new struct Node;
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}
struct Node* inOrderPredecessor(struct Node *root, int key){
    root = root->left;
    while (root->right!=NULL)
    {
        root = root->right;
    }
    return root;
}

void Inordertraversal(struct Node* root){
   if(root!= NULL){
    Inordertraversal(root->left);
    cout<<root->data<<" ";
    Inordertraversal(root->right);
   }
}


struct Node* deletenode(struct Node *root, int key)
{   
    struct Node* iPre = new struct Node;
    if(root == NULL){
        return NULL;
    }

    if (root->left==NULL&&root->right==NULL && root->data == key){
        free(root);
        return NULL;
    }


    if (root->data > key)
    {
        root->left = deletenode(root->left,key);
    }
    else if (root->data < key)
    {
        root->right = deletenode(root->right,key);
    }
    else{
        iPre = inOrderPredecessor(root,key);
        root->data = iPre->data;
        root->left = deletenode(root->left, iPre->data);
        return root->left;

    }
    
}

int main()
{
    struct Node *data0, *data1, *data2, *data3, *data4, *data5, *data6, *s;
    data0 = constructnode(12);
    data1 = constructnode(8);
    data2 = constructnode(18);
    data3 = constructnode(6);
    data4 = constructnode(9);
    data5 = constructnode(16);
    data6 = constructnode(20);

    data0->left = data1;
    data0->right = data2;

    data1->left = data3;
    data1->right = data4;

    data2->left = data5;
    data2->right = data6;

    
    Inordertraversal(data0);
    cout<<endl;
    deletenode(data0,8);
    Inordertraversal(data0);


    
    return 0;
}