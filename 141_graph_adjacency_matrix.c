/*
 * Program Title: Graph Representation using Adjacency Matrix
 * Description: Represents an undirected graph with an N x N boolean/weight matrix.
 * Concepts Covered: Graph theory, adjacency matrix, edge query
 * Compilation Command: gcc -o 141_graph_adjacency_matrix 141_graph_adjacency_matrix.c
 */

#include <stdio.h>

#define VERTICES 4

int adj[VERTICES][VERTICES] = {0};

void add_edge(int u, int v) {
    adj[u][v] = 1;
    adj[v][u] = 1;
}

int main(void) {
    add_edge(0, 1);
    add_edge(0, 2);
    add_edge(1, 2);
    add_edge(2, 3);

    printf("Adjacency Matrix (4 Vertices):\n");
    for (int i = 0; i < VERTICES; i++) {
        for (int j = 0; j < VERTICES; j++) {
            printf("%d ", adj[i][j]);
        }
        printf("\n");
    }
    return 0;
}
