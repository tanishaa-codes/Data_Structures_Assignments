
#include <iostream>
#include <climits>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

bool isBST(Node* root, long long low, long long high) {
    if(root == NULL) return true;

    if(root->data <= low || root->data >= high)
        return false;

    return isBST(root->left, low, root->data) &&
           isBST(root->right, root->data, high);
}

int main() {
    Node* root = new Node(50);
    root->left = new Node(30);
    root->right = new Node(70);
    root->left->left = new Node(20);
    root->left->right = new Node(40);

    if(isBST(root, LLONG_MIN, LLONG_MAX))
        cout << "Valid BST";
    else
        cout << "Not a BST";
}
