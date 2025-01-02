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

void Insertnode(Node *root, int key)
{
    struct Node *ptr;
    struct Node *prev = NULL;
    ptr = constructnode(key);

    while (root != NULL)
    {    prev = root;
        if(key == root->data){
            cout<<"Data, Which you are trying to insert is already Present"<<endl;
            return;

        }
        else if (key < root->data){
            root = root->left;
        }
        else {
            root = root->right;
        }
    }

    if (root == NULL && key<prev->data)
    {
        prev->left = ptr;
    }
    else if(root == NULL && key>prev->data)
    {
         prev->right = ptr;
    }
    else
    {   
        cout<<"No space to add the new node"<<endl;
        return;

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
    data6 = constructnode(21);

    data0->left = data1;
    data0->right = data2;

    data1->left = data3;
    data1->right = data4;

    data2->left = data5;
    data2->right = data6;

    Insertnode(data0, 22);
    cout<<data0->right->right->right->data;
    return 0;
}