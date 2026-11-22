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

int max(int a, int b) {
    return a > b ? a : b;
}

int heightAndDiameter(Node* root, int* diameter) {
    if (root == NULL) return 0;

    int leftHeight = heightAndDiameter(root->left, diameter);
    int rightHeight = heightAndDiameter(root->right, diameter);

    if (leftHeight + rightHeight > *diameter)
        *diameter = leftHeight + rightHeight;

    return max(leftHeight, rightHeight) + 1;
}

int diameter(Node* root) {
    int result = 0;
    heightAndDiameter(root, &result);
    return result;
}

int main(void) {
    Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);

    printf("Diameter of binary tree: %d\n", diameter(root));
    return 0;
}
