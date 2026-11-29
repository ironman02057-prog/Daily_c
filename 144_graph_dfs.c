/*
 * Program Title: Depth First Search (DFS) Traversal
 * Description: Traverses a graph by visiting deep nodes first using recursion.
 * Concepts Covered: DFS, recursion, graph exploration
 * Compilation Command: gcc -o 144_graph_dfs 144_graph_dfs.c
 */

#include <stdio.h>
#include <stdbool.h>

#define V 4

int graph[V][V] = {
    {0, 1, 1, 0},
    {1, 0, 0, 1},
    {1, 0, 0, 1},
    {0, 1, 1, 0}
};

void dfs_util(int u, bool visited[]) {
    visited[u] = true;
    printf("%d ", u);
    for (int v = 0; v < V; v++) {
        if (graph[u][v] && !visited[v]) {
            dfs_util(v, visited);
        }
    }
}

int main(void) {
    bool visited[V] = {false};
    printf("DFS Order starting from vertex 0: ");
    dfs_util(0, visited);
    printf("\n");
    return 0;
}
