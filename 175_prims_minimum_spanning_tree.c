/*
 * Program Title: Prim's Minimum Spanning Tree (MST)
 * Description: Finds Minimum Spanning Tree for a connected weighted undirected graph.
 * Concepts Covered: Prim's algorithm, MST, greedy selection
 * Compilation Command: gcc -o 175_prims_minimum_spanning_tree 175_prims_minimum_spanning_tree.c
 */

#include <stdio.h>
#include <stdbool.h>
#include <limits.h>

#define V 4

int min_key(int key[], bool mstSet[]) {
    int min = INT_MAX, min_idx = -1;
    for (int v = 0; v < V; v++) {
        if (!mstSet[v] && key[v] < min) { min = key[v]; min_idx = v; }
    }
    return min_idx;
}

void prim_mst(int graph[V][V]) {
    int parent[V], key[V];
    bool mstSet[V] = {false};

    for (int i = 0; i < V; i++) key[i] = INT_MAX;
    key[0] = 0;
    parent[0] = -1;

    for (int count = 0; count < V - 1; count++) {
        int u = min_key(key, mstSet);
        mstSet[u] = true;
        for (int v = 0; v < V; v++) {
            if (graph[u][v] && !mstSet[v] && graph[u][v] < key[v]) {
                parent[v] = u;
                key[v] = graph[u][v];
            }
        }
    }

    printf("Edge \tWeight\n");
    for (int i = 1; i < V; i++) printf("%d - %d \t%d\n", parent[i], i, graph[i][parent[i]]);
}

int main(void) {
    int graph[V][V] = {
        {0, 10, 6, 5},
        {10, 0, 0, 15},
        {6, 0, 0, 4},
        {5, 15, 4, 0}
    };
    prim_mst(graph);
    return 0;
}
