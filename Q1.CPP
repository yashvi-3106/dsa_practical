#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    // Constructor
    Node(int value) {
        data = value;
        left = nullptr;
        right = nullptr;
    }
};


class Insertion {
public:
    Node* root;


    Insertion() {
        root = nullptr;
    }
    Node* insert(int value) {
        return new Node(value);
    }

    void displayInorder(Node* node) {
        if (node == nullptr)
            return;
        displayInorder(node->left);
        cout << node->data << " ";
        displayInorder(node->right);
    }

    void displayPostorder(Node* node) {
        if (node == nullptr)
            return;
        displayPostorder(node->left);
        displayPostorder(node->right);
        cout << node->data << " ";
    }
};


int main() {
    Insertion tree;

    tree.root = tree.insert(1);
    tree.root->left = tree.insert(2);
    tree.root->right = tree.insert(3);
    tree.root->left->left = tree.insert(4);
    tree.root->left->right = tree.insert(5);
    tree.root->right->right = tree.insert(6);

    cout << "Inorder Traversal: ";
    tree.displayInorder(tree.root);
    cout << "\nPostorder Traversal: ";
    tree.displayPostorder(tree.root);
    cout << endl;

    return 0;
}
