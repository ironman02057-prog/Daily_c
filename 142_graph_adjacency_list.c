/*
 * Program Title: Graph Representation using Adjacency List
 * Description: Represents a sparse graph efficiently with linked lists per vertex.
 * Concepts Covered: Graph theory, adjacency list, memory efficiency
 * Compilation Command: gcc -o 142_graph_adjacency_list 142_graph_adjacency_list.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct AdjNode {
    int dest;
    struct AdjNode *next;
} AdjNode;

typedef struct {
    AdjNode *head;
} AdjList;

void add_edge(AdjList lists[], int src, int dest) {
    AdjNode *n = (AdjNode*)malloc(sizeof(AdjNode));
    n->dest = dest;
    n->next = lists[src].head;
    lists[src].head = n;
}

int main(void) {
    int v = 3;
    AdjList lists[3] = {{NULL}, {NULL}, {NULL}};

    add_edge(lists, 0, 1);
    add_edge(lists, 0, 2);
    add_edge(lists, 1, 2);

    for (int i = 0; i < v; i++) {
        printf("Vertex %d:", i);
        AdjNode *curr = lists[i].head;
        while (curr) {
            printf(" -> %d", curr->dest);
            curr = curr->next;
        }
        printf("\n");
    }
    return 0;
}
