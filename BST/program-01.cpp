// Binary Search Tree

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left;
    Node *right;

    Node(): data(0), left(nullptr), right (nullptr) {}

    Node(int data) : data(data), left(nullptr), right(nullptr) {}

};


Node* insert(Node *root, int value) {

    if (root == nullptr) {
        Node *newNode = new Node(value);
        return newNode;
    }

    if (value < root->data) {
        root->left = insert (root->left, value);
    }
    else if (value > root->data) {
        root->right = insert(root->right, value);
    }

    return root;
}

// Inorder
void inorder (Node* root) {
    if (root == NULL) {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    cout << "Inorder Traversal: ";
    inorder(root);

    return 0;
}

