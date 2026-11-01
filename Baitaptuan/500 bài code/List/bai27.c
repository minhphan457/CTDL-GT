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

Node* findMiddle(Node* head) {
    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

void reverse(Node** head) {
    Node* previous = NULL;
    Node* current = *head;

    while (current != NULL) {
        Node* next = current->next;
        current->next = previous;
        previous = current;
        current = next;
    }
    *head = previous;
}

int isPalindrome(Node* head) {
    if (head == NULL || head->next == NULL) return 1;

    Node* middle = findMiddle(head);
    Node* secondHalf = middle;
    reverse(&secondHalf);

    Node* first = head;
    Node* second = secondHalf;
    int result = 1;

    while (second != NULL) {
        if (first->data != second->data) {
            result = 0;
            break;
        }
        first = first->next;
        second = second->next;
    }
    return result;
}

int main(void) {
    Node* head = NULL;
    int A[] = {1, 2, 3, 2, 1};
    int n = sizeof(A) / sizeof(A[0]);

    for (int i = 0; i < n; i++) insertLast(&head, A[i]);

    if (isPalindrome(head)) printf("The linked list is palindrome");
    else printf("The linked list is not palindrome");
    return 0;
}
