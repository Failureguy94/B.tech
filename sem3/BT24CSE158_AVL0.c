#include <stdio.h>
#include <stdlib.h>
typedef struct node {
    int info;
    int balance;
    struct node* left;
    struct node* right;
} Node;
Node* searighth(Node* ptr, int info) {
    if (ptr != NULL) {
        if (info < ptr->info)
            return searighth(ptr->left, info);
        else if (info > ptr->info)
            return searighth(ptr->right, info);
    }
    return ptr;
}
Node* rotateLL(Node* ptr) {
    Node* child = ptr->left;
    ptr->left = child->right;
    child->right = ptr;
    ptr->balance = 0;
    child->balance = 0;
    return child;
}
Node* rotateRR(Node* ptr) {
    Node* child = ptr->right;
    ptr->right = child->left;
    child->left = ptr;
    ptr->balance = 0;
    child->balance = 0;
    return child;
}
Node* rotateLR(Node* ptr) {
    Node* child = ptr->left;
    Node* gc = child->right;
    child->right = gc->left;
    gc->left = child;
    ptr->left = gc->right;
    gc->right = ptr;
    if (gc->balance == 1)
        ptr->balance = -1;
    else
        ptr->balance = 0;
    if (gc->balance == -1)
        child->balance = 1;
    else
        child->balance = 0;
    gc->balance = 0;
    return gc;
}
Node* rotateRL(Node* ptr) {
    Node* child = ptr->right;
    Node* gc = child->left;
    child->left = gc->right;
    gc->right = child;
    ptr->right = gc->left;
    gc->left = ptr;
    if (gc->balance == -1)
        ptr->balance = 1;
    else
        ptr->balance = 0;
    if (gc->balance == 1)
        child->balance = -1;
    else
        child->balance = 0;
    gc->balance = 0;
    return gc;
}
Node* insert(Node* ptr, int key, int* height) {
    if (ptr == NULL) {
        ptr = (Node*)malloc(sizeof(Node));
        ptr->info = key;
        ptr->balance = 0;
        ptr->left = ptr->right = NULL;
        *height = 1;
        return ptr;
    }
    if (key < ptr->info) {
        ptr->left = insert(ptr->left, key, height);
        if (*height) {
            switch (ptr->balance) {
                case -1:
                    ptr->balance = 0;
                    *height = 0;
                    break;
                case 0:
                    ptr->balance = 1;
                    break;
                case 1:
                    if (ptr->left->balance == 1) {
                        printf("LL Rotation on %d\n", ptr->info);
                        ptr = rotateLL(ptr);
                    } else {
                        printf("LR Rotation on %d\n", ptr->info);
                        ptr = rotateLR(ptr);
                    }
                    *height = 0;
                    break;
            }
        }
    } else if (key > ptr->info) {
        ptr->right = insert(ptr->right, key, height);
        if (*height) {
            switch (ptr->balance) {
                case 1:
                    ptr->balance = 0;
                    *height = 0;
                    break;
                case 0:
                    ptr->balance = -1;
                    break;
                case -1:
                    if (ptr->right->balance == -1) {
                        printf("RR Rotation on %d\n", ptr->info);
                        ptr = rotateRR(ptr);
                    } else {
                        printf("RL Rotation on %d\n", ptr->info);
                        ptr = rotateRL(ptr);
                    }
                    *height = 0;
                    break;
            }
        }
    }
    return ptr;
}
void inorder(Node* root) {
    if (root) {
        inorder(root->left);
        printf("%d(BF=%d) ", root->info, root->balance);
        inorder(root->right);
    }
}
void freeTree(Node* root) {
    if (root) {
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}
int main() {
    int keys[] = {45, 30, 60, 20, 40, 10, 25, 50, 70};
    int n = sizeof(keys) / sizeof(keys[0]);
    Node* root = NULL;
    int height;

    for (int i = 0; i < n; i++) {
        height = 0;
        printf("Inserting %d...\n", keys[i]);
        root = insert(root, keys[i], &height);
        printf("Inorder traversal: ");
        inorder(root);
        printf("\n\n");
    }
    freeTree(root);
    return 0;
}
