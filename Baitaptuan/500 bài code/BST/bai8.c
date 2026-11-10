#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* left;
    struct Node* right;
} Node;

Node* createNode(int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) return NULL;
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

Node* insert(Node* root, int value) {
    if (root == NULL) return createNode(value);
    if (value < root->data) root->left = insert(root->left, value);
    else if (value > root->data) root->right = insert(root->right, value);
    return root;
}

Node* lca(Node* root, int first, int second) {
    if (root == NULL) return NULL;
    if (first < root->data && second < root->data)
        return lca(root->left, first, second);
    if (first > root->data && second > root->data)
        return lca(root->right, first, second);
    return root;
}

int main(void) {
    Node* root = NULL;
    int A[] = {20, 10, 30, 5, 15, 25, 35};

    for (int i = 0; i < 7; i++) root = insert(root, A[i]);
    Node* result = lca(root, 5, 15);

    if (result != NULL) printf("LCA: %d\n", result->data);
    return 0;
}
