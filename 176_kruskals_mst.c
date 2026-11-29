/*
 * Program Title: Kruskal's Minimum Spanning Tree
 * Description: Sorts edges by weight and uses Union-Find to build MST without cycles.
 * Concepts Covered: Kruskal's algorithm, DSU, greedy, MST
 * Compilation Command: gcc -o 176_kruskals_mst 176_kruskals_mst.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int src, dest, weight;
} Edge;

int parent[10];
int find_set(int i) { return (parent[i] == i) ? i : (parent[i] = find_set(parent[i])); }
void union_set(int u, int v) { parent[find_set(u)] = find_set(v); }

int cmp(const void *a, const void *b) {
    return ((Edge*)a)->weight - ((Edge*)b)->weight;
}

int main(void) {
    Edge edges[] = {
        {0, 1, 10}, {0, 2, 6}, {0, 3, 5}, {1, 3, 15}, {2, 3, 4}
    };
    int E = 5, V = 4;
    for (int i = 0; i < V; i++) parent[i] = i;

    qsort(edges, E, sizeof(Edge), cmp);

    printf("Edges in constructed MST (Kruskal):\n");
    for (int i = 0; i < E; i++) {
        int u = edges[i].src;
        int v = edges[i].dest;
        if (find_set(u) != find_set(v)) {
            printf("%d -- %d == %d\n", u, v, edges[i].weight);
            union_set(u, v);
        }
    }
    return 0;
}
