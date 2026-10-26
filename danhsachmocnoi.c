#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* next;
} Node;

void innitlist(Node** head) {
    *head = NULL;
}
    
Node* search(Node* head, int value) {
    while (head != NULL) {
        if (head->data == value) {
            return head;
        }
        head = head->next;
    }
    return NULL;
}

void insertBegin(Node** head, int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) return; 
    newNode->data = value;
    newNode->next = *head;
    *head = newNode;
}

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
    while (ptr->next != NULL) {
        ptr = ptr->next;
    }
    ptr->next = newNode;
}

void insertPost(int value, Node* p) {
    if (p == NULL) return; 

    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) return;
    newNode->data = value;
    newNode->next = p->next;
    p->next = newNode;
}
void insertPre( Node** head,int value, Node* p) {
    if (p == NULL) return; 
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) return;
    newNode->data = value;
    newNode->next = p;
    Node* ptr = *head;
    while (ptr->next != p) {
        ptr = ptr->next;
    }
    ptr->next = newNode;
}
void print(Node* head) {
    if (head == NULL) {
        printf("Danh sach rong\n");
    } else {
        printf("Danh sach chua:\n");
        while (head != NULL) {
            printf("%d ", head->data);
            head = head->next;
        }
        printf("\n");
    }
}
void deleteBegin(Node** head) {
    if(head == NULL ) return;
    Node* ptr = *head;
    *head = (*head)->next;
    free(ptr);
}
void deleteEnd(Node** head) {
    if(*head == NULL) return;
    Node* ptr;
    while((*head)->next!=NULL) (*head)->next;
    ptr = (*head)->next;
    free(ptr);
}

int main() {
    Node* list = NULL;
    innitlist(&list);

    insertBegin(&list, 1);
    insertBegin(&list, 2);
    insertBegin(&list, 3);
    insertBegin(&list, 4);
    insertBegin(&list, 5);
    insertLast(&list, 6);
    insertPost(7, search(list, 3));
    insertPre(&list,10, search(list, 2));
    deleteBegin(&list);
    deleteEnd(&list);
    print(list);
    return 0;
}   