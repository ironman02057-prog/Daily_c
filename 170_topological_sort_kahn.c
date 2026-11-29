/*
 * Program Title: Topological Sorting (Kahn's Algorithm)
 * Description: Finds linear ordering of vertices in a Directed Acyclic Graph (DAG).
 * Concepts Covered: Topological sort, DAG, in-degrees, queue
 * Compilation Command: gcc -o 170_topological_sort_kahn 170_topological_sort_kahn.c
 */

#include <stdio.h>

#define V 6

int adj[V][V] = {
    {0, 0, 0, 0, 0, 0},
    {0, 0, 0, 0, 0, 0},
    {0, 0, 0, 1, 0, 0},
    {0, 1, 0, 0, 0, 0},
    {1, 1, 0, 0, 0, 0},
    {1, 0, 1, 0, 0, 0}
};

void topological_sort(void) {
    int in_degree[V] = {0};
    for (int u = 0; u < V; u++) {
        for (int v = 0; v < V; v++) {
            if (adj[u][v]) in_degree[v]++;
        }
    }

    int queue[V], front = 0, rear = 0;
    for (int i = 0; i < V; i++) {
        if (in_degree[i] == 0) queue[rear++] = i;
    }

    printf("Topological Sort Order: ");
    while (front < rear) {
        int u = queue[front++];
        printf("%d ", u);
        for (int v = 0; v < V; v++) {
            if (adj[u][v] && --in_degree[v] == 0) {
                queue[rear++] = v;
            }
        }
    }
    printf("\n");
}

int main(void) {
    topological_sort();
    return 0;
}
