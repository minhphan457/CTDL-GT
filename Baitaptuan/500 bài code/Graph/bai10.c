#include <stdio.h>

int bipartite(int graph[][4], int n) {
    int color[4] = {0};

    for (int start = 0; start < n; start++) {
        if (color[start] != 0) continue;

        int queue[100], front = 0, rear = 0;
        color[start] = 1;
        queue[rear++] = start;

        while (front < rear) {
            int u = queue[front++];
            for (int v = 0; v < n; v++) {
                if (graph[u][v] == 0) continue;
                if (color[v] == 0) {
                    color[v] = -color[u];
                    queue[rear++] = v;
                } else if (color[v] == color[u]) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

int main(void) {
    int graph[4][4] = {
        {0, 1, 0, 1},
        {1, 0, 1, 0},
        {0, 1, 0, 1},
        {1, 0, 1, 0}
    };

    printf(bipartite(graph, 4) ? "The graph is bipartite\n"
                               : "The graph is not bipartite\n");
    return 0;
}
