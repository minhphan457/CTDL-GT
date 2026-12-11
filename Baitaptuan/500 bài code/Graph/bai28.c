#include <stdio.h>
#include <limits.h>

int minDistance(int distance[], int visited[], int n) {
    int min = INT_MAX, minIndex = -1;
    for (int v = 0; v < n; v++)
        if (!visited[v] && distance[v] <= min) {
            min = distance[v];
            minIndex = v;
        }
    return minIndex;
}

void dijkstra(int graph[][5], int n, int start) {
    int distance[5], visited[5] = {0};
    for (int i = 0; i < n; i++) distance[i] = INT_MAX;
    distance[start] = 0;

    for (int count = 0; count < n - 1; count++) {
        int u = minDistance(distance, visited, n);
        if (u == -1) break;
        visited[u] = 1;

        for (int v = 0; v < n; v++)
            if (!visited[v] && graph[u][v] &&
                distance[u] != INT_MAX &&
                distance[u] + graph[u][v] < distance[v])
                distance[v] = distance[u] + graph[u][v];
    }

    for (int i = 0; i < n; i++)
        printf("Distance from %d to %d: %d\n", start, i, distance[i]);
}

int main(void) {
    int graph[5][5] = {
        {0, 10, 3, 0, 0},
        {10, 0, 1, 2, 0},
        {3, 1, 0, 8, 2},
        {0, 2, 8, 0, 7},
        {0, 0, 2, 7, 0}
    };

    dijkstra(graph, 5, 0);
    return 0;
}
