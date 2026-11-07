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

Node* search(Node* root, int value) {
    if (root == NULL) return NULL;
    if (root->data == value) return root;
    if (value < root->data) return search(root->left, value);
    return search(root->right, value);
}

int main(void) {
    Node* root = NULL;
    int A[] = {50, 30, 70, 20, 40};

    for (int i = 0; i < 5; i++) root = insert(root, A[i]);
    Node* result = search(root, 40);

    printf(result != NULL ? "Key found: %d\n" : "Key not found\n", 40);
    return 0;
}
