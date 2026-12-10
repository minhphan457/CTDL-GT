#include <stdio.h>
#include <stdlib.h>

int dx[] = {2, 2, -2, -2, 1, 1, -1, -1};
int dy[] = {1, -1, 1, -1, 2, -2, 2, -2};

typedef struct Point {
    int x;
    int y;
    int distance;
} Point;

int inside(int x, int y, int n) {
    return x >= 0 && y >= 0 && x < n && y < n;
}

int knightShortestPath(int n, int sx, int sy, int dxTarget, int dyTarget) {
    int visited[100][100] = {0};
    Point queue[10000];
    int front = 0, rear = 0;

    queue[rear++] = (Point){sx, sy, 0};
    visited[sx][sy] = 1;

    while (front < rear) {
        Point current = queue[front++];
        if (current.x == dxTarget && current.y == dyTarget)
            return current.distance;

        for (int i = 0; i < 8; i++) {
            int x = current.x + dx[i];
            int y = current.y + dy[i];
            if (inside(x, y, n) && !visited[x][y]) {
                visited[x][y] = 1;
                queue[rear++] = (Point){x, y, current.distance + 1};
            }
        }
    }
    return -1;
}

int main(void) {
    int n = 8;
    printf("Minimum moves: %d\n", knightShortestPath(n, 0, 0, 7, 7));
    return 0;
}
