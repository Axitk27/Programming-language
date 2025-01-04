#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    // Constructor
    Node(int data);

    // Methods
    void displaydata();
    Node* Lefttraversal(int m);
    Node* Righttraversal(int m);
};

// Constructor definition
Node::Node(int data) {
    this->data = data;
    this->left = nullptr;
    this->right = nullptr;
}

// Display data of the current node
void Node::displaydata() {
    cout << "Node data: " << this->data << endl;
}

// Left traversal method
Node* Node::Lefttraversal(int m) {
    Node* current = this; // Start from the current node
    for (int i = 0; i < m && current != nullptr; i++) {
        current = current->left;
    }
    return current;
}

// Right traversal method
Node* Node::Righttraversal(int m) {
    Node* current = this; // Start from the current node
    for (int i = 0; i < m && current != nullptr; i++) {
        current = current->right;
    }
    return current;
}

// Main function
int main() {
    // Create a tree structure
    Node* data0 = new Node(10);
    Node* data1 = new Node(8);
    Node* data2 = new Node(18);
    Node* data3 = new Node(6);
    Node* data4 = new Node(9);
    Node* data5 = new Node(16);
    Node* data6 = new Node(20);

    // Establish connections between nodes
    data0->left = data1;
    data0->right = data2;
    data1->left = data3;
    data1->right = data4;
    data2->left = data5;
    data2->right = data6;

    // Test traversal methods
    cout << "Initial Node: ";
    data0->displaydata();

    Node* leftNode = data0->Lefttraversal(1);
    if (leftNode != nullptr) {
        cout << "After 2 steps left traversal: ";
        leftNode->displaydata();
    } else {
        cout << "Left traversal resulted in a null node." << endl;
    }

    Node* rightNode = data0->Righttraversal(2);
    if (rightNode != nullptr) {
        cout << "After 2 steps right traversal: ";
        rightNode->displaydata();
    } else {
        cout << "Right traversal resulted in a null node." << endl;
    }

    // Free allocated memory
    delete data0;
    delete data1;
    delete data2;
    delete data3;
    delete data4;
    delete data5;
    delete data6;

    return 0;
}
