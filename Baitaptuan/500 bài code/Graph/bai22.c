#include <stdio.h>

int find(int parent[], int u) {
    if (parent[u] == u) return u;
    return parent[u] = find(parent, parent[u]);
}

void unionSet(int parent[], int rank[], int u, int v) {
    u = find(parent, u);
    v = find(parent, v);
    if (u == v) return;

    if (rank[u] < rank[v]) parent[u] = v;
    else if (rank[u] > rank[v]) parent[v] = u;
    else {
        parent[v] = u;
        rank[u]++;
    }
}

int main(void) {
    int n = 5;
    int parent[5], rank[5] = {0};
    for (int i = 0; i < n; i++) parent[i] = i;

    unionSet(parent, rank, 0, 2);
    unionSet(parent, rank, 4, 2);
    unionSet(parent, rank, 3, 1);

    for (int i = 0; i < n; i++)
        printf("%d is in set %d\n", i, find(parent, i));
    return 0;
}
