#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

void insertLast(Node** head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) return;
    newNode->data = value;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    Node* ptr = *head;
    while (ptr->next != NULL) ptr = ptr->next;
    ptr->next = newNode;
}

void removeDuplicates(Node* head) {
    if (head == NULL) return;

    Node* ptr = head;
    while (ptr->next != NULL) {
        if (ptr->data == ptr->next->data) {
            Node* duplicate = ptr->next;
            ptr->next = ptr->next->next;
            free(duplicate);
        } else {
            ptr = ptr->next;
        }
    }
}

void print(Node* head) {
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

int main(void) {
    Node* head = NULL;
    int A[] = {1, 2, 2, 3, 3, 3, 5};
    int n = sizeof(A) / sizeof(A[0]);

    for (int i = 0; i < n; i++) insertLast(&head, A[i]);

    removeDuplicates(head);
    print(head);
    return 0;
}
