#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int vertex;
    struct Node* next;
} Node;

void addEdge(Node* graph[], int source, int destination) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->vertex = destination;
    newNode->next = graph[source];
    graph[source] = newNode;

    newNode = (Node*)malloc(sizeof(Node));
    newNode->vertex = source;
    newNode->next = graph[destination];
    graph[destination] = newNode;
}

int main(void) {
    int n = 5;
    Node* graph[5] = {NULL};

    addEdge(graph, 0, 1);
    addEdge(graph, 0, 4);
    addEdge(graph, 1, 2);
    addEdge(graph, 1, 3);
    addEdge(graph, 1, 4);
    addEdge(graph, 2, 3);
    addEdge(graph, 3, 4);

    for (int i = 0; i < n; i++) {
        printf("Vertex %d:", i);
        for (Node* ptr = graph[i]; ptr != NULL; ptr = ptr->next)
            printf(" %d", ptr->vertex);
        printf("\n");
    }
    return 0;
}
