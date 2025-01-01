    //      10
    //     /  \
    //    8     18
    //   / \   /  \
    //  6   9 16   20 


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



void Inordertraversal(struct Node* root){
   if(root!= NULL){
    Inordertraversal(root->left);
    cout<<root->data<<" ";
    Inordertraversal(root->right);
   }
}

int isBST(struct  Node* root){
    static struct Node *prev = NULL;
    if(root!=NULL){
        if(!isBST(root->left)){
            return 0;
        }
        if(prev!=NULL && root->data <= prev->data){
            return 0;
        }
        prev = root;
        return isBST(root->right);
    }
    else{
        return 1;
    }
}



int main(){
    struct Node* data0,*data1,*data2,*data3,*data4,*data5,*data6;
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
    cout<<isBST(data0);
    return 0;
}