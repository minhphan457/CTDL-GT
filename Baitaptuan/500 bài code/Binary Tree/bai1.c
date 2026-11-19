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

int isIdentical(Node* first, Node* second) {
    if (first == NULL && second == NULL) return 1;
    if (first == NULL || second == NULL) return 0;
    return first->data == second->data &&
           isIdentical(first->left, second->left) &&
           isIdentical(first->right, second->right);
}

int main(void) {
    Node* first = createNode(1);
    first->left = createNode(2);
    first->right = createNode(3);

    Node* second = createNode(1);
    second->left = createNode(2);
    second->right = createNode(3);

    printf("%s\n", isIdentical(first, second)
               ? "Two binary trees are identical"
               : "Two binary trees are not identical");
    return 0;
}
