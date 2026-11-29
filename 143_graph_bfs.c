/*
 * Program Title: Breadth First Search (BFS) Traversal
 * Description: Traverses all reachable vertices layer by layer using a FIFO queue.
 * Concepts Covered: BFS, Graph traversal, Queue, Visited array
 * Compilation Command: gcc -o 143_graph_bfs 143_graph_bfs.c
 */

#include <stdio.h>
#include <stdbool.h>

#define V 5

int adj[V][V] = {
    {0, 1, 1, 0, 0},
    {1, 0, 0, 1, 1},
    {1, 0, 0, 0, 1},
    {0, 1, 0, 0, 0},
    {0, 1, 1, 0, 0}
};

void bfs(int start) {
    bool visited[V] = {false};
    int queue[V], front = 0, rear = 0;

    visited[start] = true;
    queue[rear++] = start;

    printf("BFS Order: ");
    while (front < rear) {
        int u = queue[front++];
        printf("%d ", u);
        for (int v = 0; v < V; v++) {
            if (adj[u][v] && !visited[v]) {
                visited[v] = true;
                queue[rear++] = v;
            }
        }
    }
    printf("\n");
}

int main(void) {
    bfs(0);
    return 0;
}
