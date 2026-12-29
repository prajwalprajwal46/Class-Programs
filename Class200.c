#include <stdio.h>
#define MAX 20
void dfs(int u, int n, int adj[MAX][MAX], int visited[MAX]) {
    visited[u] = 1;
    printf("%d ", u);
    for (int v = 0; v < n; v++) {
        if (adj[u][v] && !visited[v]) dfs(v, n, adj, visited);
    }
}
int main() {
    int n, start, adj[MAX][MAX], visited[MAX] = {0};
    printf("Enter vertices (1..20): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 0;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &adj[i][j]);
    printf("Enter start vertex (0..%d): ", n - 1);
    if (scanf("%d", &start) != 1 || start < 0 || start >= n) return 0;
    printf("DFS: ");
    dfs(start, n, adj, visited);
    printf("\n");
    return 0;
}
