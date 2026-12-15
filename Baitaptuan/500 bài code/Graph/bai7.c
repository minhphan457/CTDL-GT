#include <stdio.h>

void dfs(int graph[][5], int n, int u, int visited[]) {
    visited[u] = 1;
    printf("%d ", u);

    for (int v = 0; v < n; v++)
        if (graph[u][v] && !visited[v])
            dfs(graph, n, v, visited);
}

int main(void) {
    int graph[5][5] = {
        {0, 1, 0, 0, 1},
        {1, 0, 1, 1, 1},
        {0, 1, 0, 1, 0},
        {0, 1, 1, 0, 1},
        {1, 1, 0, 1, 0}
    };
    int visited[5] = {0};

    dfs(graph, 5, 0, visited);
    printf("\n");
    return 0;
}
