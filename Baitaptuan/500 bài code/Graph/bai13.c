#include <stdio.h>

void topologicalSort(int graph[][6], int n) {
    int indegree[6] = {0};
    for (int u = 0; u < n; u++)
        for (int v = 0; v < n; v++)
            if (graph[u][v]) indegree[v]++;

    int result[6], count = 0;
    for (int step = 0; step < n; step++) {
        int u = -1;
        for (int i = 0; i < n; i++)
            if (indegree[i] == 0) {
                u = i;
                break;
            }

        if (u == -1) break;
        indegree[u] = -1;
        result[count++] = u;

        for (int v = 0; v < n; v++)
            if (graph[u][v]) indegree[v]--;
    }

    for (int i = 0; i < count; i++) printf("%d ", result[i]);
    printf("\n");
}

int main(void) {
    int graph[6][6] = {0};
    graph[5][2] = 1;
    graph[5][0] = 1;
    graph[4][0] = 1;
    graph[4][1] = 1;
    graph[2][3] = 1;
    graph[3][1] = 1;

    topologicalSort(graph, 6);
    return 0;
}
