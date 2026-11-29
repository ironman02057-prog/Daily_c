/*
 * Program Title: Floyd-Warshall All-Pairs Shortest Path
 * Description: Computes shortest distances between all pairs of vertices in O(V^3).
 * Concepts Covered: Floyd-Warshall, dynamic programming, all-pairs shortest path
 * Compilation Command: gcc -o 180_floyd_warshall_all_pairs 180_floyd_warshall_all_pairs.c
 */

#include <stdio.h>

#define INF 99999
#define V 4

void floyd_warshall(int dist[V][V]) {
    for (int k = 0; k < V; k++) {
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {
                if (dist[i][k] + dist[k][j] < dist[i][j]) {
                    dist[i][j] = dist[i][k] + dist[k][j];
                }
            }
        }
    }

    printf("Shortest distances between all vertex pairs:\n");
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            if (dist[i][j] == INF) printf("%7s", "INF");
            else printf("%7d", dist[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    int graph[V][V] = {
        {0, 5, INF, 10},
        {INF, 0, 3, INF},
        {INF, INF, 0, 1},
        {INF, INF, INF, 0}
    };
    floyd_warshall(graph);
    return 0;
}
