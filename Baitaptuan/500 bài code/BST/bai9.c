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

Node* kthSmallest(Node* root, int k, int* count) {
    if (root == NULL) return NULL;

    Node* result = kthSmallest(root->left, k, count);
    if (result != NULL) return result;

    (*count)++;
    if (*count == k) return root;

    return kthSmallest(root->right, k, count);
}

int main(void) {
    Node* root = NULL;
    int A[] = {20, 10, 30, 5, 15, 25, 35};

    for (int i = 0; i < 7; i++) root = insert(root, A[i]);
    int count = 0;
    Node* result = kthSmallest(root, 3, &count);

    if (result != NULL) printf("3rd smallest element: %d\n", result->data);
    return 0;
}
