#include <stdio.h>

int dfs(int graph[][5], int u, int visited[]) {
    visited[u] = 1;
    int count = 1;
    for (int v = 0; v < 5; v++)
        if (graph[u][v] && !visited[v])
            count += dfs(graph, v, visited);
    return count;
}

int hasCycle(int graph[][5], int u, int visited[], int parent) {
    visited[u] = 1;
    for (int v = 0; v < 5; v++) {
        if (!graph[u][v]) continue;
        if (!visited[v] && hasCycle(graph, v, visited, u)) return 1;
        else if (v != parent) return 1;
    }
    return 0;
}

int isTree(int graph[][5]) {
    int visited[5] = {0};
    if (dfs(graph, 0, visited) != 5) return 0;

    int cycleVisited[5] = {0};
    return !hasCycle(graph, 0, cycleVisited, -1);
}

int main(void) {
    int graph[5][5] = {0};
    graph[0][1] = graph[1][0] = 1;
    graph[0][2] = graph[2][0] = 1;
    graph[2][3] = graph[3][2] = 1;
    graph[2][4] = graph[4][2] = 1;

    printf(isTree(graph) ? "The graph is a tree\n" : "The graph is not a tree\n");
    return 0;
}
