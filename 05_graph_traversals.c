/* 5. Graphs and Graph Traversals: DFS and BFS */
#include <stdio.h>
#define N 5

int graph[N][N], visited[N];

void dfs(int v) {
    int i;
    visited[v] = 1;
    printf("%d ", v);
    for (i = 0; i < N; i++)
        if (graph[v][i] && !visited[i]) dfs(i);
}
void bfs(int start) {
    int q[N], front = 0, rear = 0, i, v;
    for (i = 0; i < N; i++) visited[i] = 0;
    q[rear++] = start; visited[start] = 1;
    while (front < rear) {
        v = q[front++];
        printf("%d ", v);
        for (i = 0; i < N; i++)
            if (graph[v][i] && !visited[i]) {
                visited[i] = 1; q[rear++] = i;
            }
    }
}
int main(void) {
    graph[0][1] = graph[1][0] = 1;
    graph[1][2] = graph[2][1] = 1;
    graph[1][3] = graph[3][1] = 1;
    printf("DFS: "); dfs(0);
    printf("\nBFS: "); bfs(0);
    printf("\n");
    return 0;
}
