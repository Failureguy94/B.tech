#include <stdio.h>
#include <stdlib.h>

enum Color { RED, BLACK };

struct Node {
    int data;
    enum Color color;
    struct Node *left, *right, *parent;
};

struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->color = RED;
    newNode->left = newNode->right = newNode->parent = NULL;
    return newNode;
}

struct Node* grandparent(struct Node* n) {
    if (n && n->parent) return n->parent->parent;
    return NULL;
}

struct Node* uncle(struct Node* n) {
    struct Node* g = grandparent(n);
    if (!g) return NULL;
    if (n->parent == g->left) return g->right;
    else return g->left;
}

void LR(struct Node** root, struct Node* x) {
    struct Node* y = x->right;
    x->right = y->left;
    if (y->left) y->left->parent = x;
    y->parent = x->parent;
    if (!x->parent) *root = y;
    else if (x == x->parent->left) x->parent->left = y;
    else x->parent->right = y;
    y->left = x;
    x->parent = y;
}

void RR(struct Node** root, struct Node* y) {
    struct Node* x = y->left;
    y->left = x->right;
    if (x->right) x->right->parent = y;
    x->parent = y->parent;
    if (!y->parent) *root = x;
    else if (y == y->parent->left) y->parent->left = x;
    else y->parent->right = x;
    x->right = y;
    y->parent = x;
}

void fixViolation(struct Node** root, struct Node* z) {
    while (z->parent && z->parent->color == RED) {
        struct Node* y = uncle(z);
        struct Node* g = grandparent(z);
        if (y && y->color == RED) {
            z->parent->color = BLACK;
            y->color = BLACK;
            g->color = RED;
            z = g;
        } else {
            if (z->parent == g->left) {
                if (z == z->parent->right) {
                    z = z->parent;
                    LR(root, z);
                }
                z->parent->color = BLACK;
                g->color = RED;
                RR(root, g);
            } else {
                if (z == z->parent->left) {
                    z = z->parent;
                    RR(root, z);
                }
                z->parent->color = BLACK;
                g->color = RED;
                LR(root, g);
            }
        }
    }
    (*root)->color = BLACK;
}

void bstInsert(struct Node** root, struct Node* z) {
    struct Node* y = NULL;
    struct Node* x = *root;
    while (x) {
        y = x;
        if (z->data < x->data) x = x->left;
        else x = x->right;
    }
    z->parent = y;
    if (!y) *root = z;
    else if (z->data < y->data) y->left = z;
    else y->right = z;
}

void insert(struct Node** root, int data) {
    struct Node* z = createNode(data);
    bstInsert(root, z);
    fixViolation(root, z);
}

void inorder(struct Node* root) {
    if (!root) return;
    inorder(root->left);
    printf("%d(%s) ", root->data, root->color == RED ? "R" : "B");
    inorder(root->right);
}

int main() {
    int arr[] = {40, 20, 50, 10, 30, 60, 25, 35};
    int n = sizeof(arr) / sizeof(arr[0]);
    struct Node* root = NULL;
    for (int i = 0; i < n; i++) insert(&root, arr[i]);
    inorder(root);
    return 0;
}
