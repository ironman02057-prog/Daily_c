/*
 * Program Title: Disjoint Set Union (DSU / Union-Find)
 * Description: Implements Union-Find with path compression and rank optimization.
 * Concepts Covered: DSU, Union-Find, path compression, connected components
 * Compilation Command: gcc -o 146_disjoint_set_union_find 146_disjoint_set_union_find.c
 */

#include <stdio.h>

#define N 10

int parent[N];
int rank_arr[N];

void make_set(int n) {
    for (int i = 0; i < n; i++) {
        parent[i] = i;
        rank_arr[i] = 0;
    }
}

int find_root(int i) {
    if (parent[i] == i) return i;
    return parent[i] = find_root(parent[i]); // Path compression
}

void union_sets(int i, int j) {
    int root_i = find_root(i);
    int root_j = find_root(j);
    if (root_i != root_j) {
        if (rank_arr[root_i] < rank_arr[root_j]) parent[root_i] = root_j;
        else if (rank_arr[root_i] > rank_arr[root_j]) parent[root_j] = root_i;
        else { parent[root_j] = root_i; rank_arr[root_i]++; }
    }
}

int main(void) {
    make_set(5);
    union_sets(0, 1);
    union_sets(1, 2);

    printf("Are 0 and 2 connected? %s\n", (find_root(0) == find_root(2)) ? "YES" : "NO");
    printf("Are 0 and 3 connected? %s\n", (find_root(0) == find_root(3)) ? "YES" : "NO");
    return 0;
}
