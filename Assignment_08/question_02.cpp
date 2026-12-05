
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

Node* insert(Node* root, int x) {
    if(root == NULL) return new Node(x);

    if(x < root->data)
        root->left = insert(root->left, x);
    else if(x > root->data)
        root->right = insert(root->right, x);

    return root;
}

// Recursive search
Node* searchRec(Node* root, int x) {
    if(root == NULL || root->data == x)
        return root;

    if(x < root->data)
        return searchRec(root->left, x);

    return searchRec(root->right, x);
}

// Iterative search
Node* searchIter(Node* root, int x) {
    while(root != NULL) {
        if(root->data == x)
            return root;

        if(x < root->data)
            root = root->left;
        else
            root = root->right;
    }

    return NULL;
}

// Minimum
Node* minimum(Node* root) {
    if(root == NULL) return NULL;

    while(root->left != NULL)
        root = root->left;

    return root;
}

// Maximum
Node* maximum(Node* root) {
    if(root == NULL) return NULL;

    while(root->right != NULL)
        root = root->right;

    return root;
}

// Successor
Node* successor(Node* root, Node* p) {
    if(p->right != NULL)
        return minimum(p->right);

    Node* ans = NULL;

    while(root != NULL) {
        if(p->data < root->data) {
            ans = root;
            root = root->left;
        }
        else if(p->data > root->data) {
            root = root->right;
        }
        else break;
    }

    return ans;
}

// Predecessor
Node* predecessor(Node* root, Node* p) {
    if(p->left != NULL)
        return maximum(p->left);

    Node* ans = NULL;

    while(root != NULL) {
        if(p->data > root->data) {
            ans = root;
            root = root->right;
        }
        else if(p->data < root->data) {
            root = root->left;
        }
        else break;
    }

    return ans;
}

int main() {
    Node* root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    cout << "Min: " << minimum(root)->data;
    cout << "\nMax: " << maximum(root)->data;

    Node* p = searchRec(root, 50);

    Node* s = successor(root, p);
    Node* pr = predecessor(root, p);

    cout << "\nSuccessor: " << s->data;
    cout << "\nPredecessor: " << pr->data;
}
