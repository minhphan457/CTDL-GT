#include <stdio.h>

int hasCycleUtil(int graph[][4], int u, int visited[], int parent) {
    visited[u] = 1;

    for (int v = 0; v < 4; v++) {
        if (!graph[u][v]) continue;
        if (!visited[v]) {
            if (hasCycleUtil(graph, v, visited, u)) return 1;
        } else if (v != parent) {
            return 1;
        }
    }
    return 0;
}

int hasCycle(int graph[][4]) {
    int visited[4] = {0};
    for (int u = 0; u < 4; u++)
        if (!visited[u] && hasCycleUtil(graph, u, visited, -1))
            return 1;
    return 0;
}

int main(void) {
    int graph[4][4] = {
        {0, 1, 1, 0},
        {1, 0, 1, 0},
        {1, 1, 0, 1},
        {0, 0, 1, 0}
    };

    printf(hasCycle(graph) ? "The graph contains cycle\n"
                           : "The graph does not contain cycle\n");
    return 0;
}
