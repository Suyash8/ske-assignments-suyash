#include <stdio.h>
#define MAX 20

int graph[MAX][MAX], visited[MAX], n;

void dfs(int start) {
    int i;
    visited[start] = 1;
    printf("%d ", start);
    for (i = 0; i < n; i++)
        if (graph[start][i] == 1 && !visited[i]) dfs(i);
}

void bfs(int start) {
    int queue[MAX], front = 0, rear = 0, i;
    queue[rear++] = start;
    visited[start] = 1;
    while (front < rear) {
        int current = queue[front++];
        printf("%d ", current);
        for (i = 0; i < n; i++)
            if (graph[current][i] == 1 && !visited[i])
                visited[i] = 1, queue[rear++] = i;
    }
}

void reset_visited(void) {
    int i;
    for (i = 0; i < n; i++) visited[i] = 0;
}

int main(void) {
    int matrix[5][5] = {
        {0, 1, 0, 1, 0},
        {1, 0, 1, 0, 1},
        {0, 1, 0, 0, 0},
        {1, 0, 0, 0, 1},
        {0, 1, 0, 1, 0}
    };
    int i, j;
    n = 5;
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            graph[i][j] = matrix[i][j];
    reset_visited();
    printf("DFS from vertex 0: ");
    dfs(0);
    printf("\n");
    reset_visited();
    printf("BFS from vertex 0: ");
    bfs(0);
    printf("\n");
    return 0;
}

