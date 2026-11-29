/*
 * Program Title: Dijkstra's Shortest Path Algorithm
 * Description: Computes shortest distance from single source vertex in weighted graph.
 * Concepts Covered: Dijkstra algorithm, greedy, shortest path, weighted graph
 * Compilation Command: gcc -o 162_dijkstra_shortest_path 162_dijkstra_shortest_path.c
 */

#include <stdio.h>
#include <stdbool.h>
#include <limits.h>

#define V 5

int min_dist(const int dist[], const bool sptSet[]) {
    int min = INT_MAX, min_idx = -1;
    for (int v = 0; v < V; v++) {
        if (!sptSet[v] && dist[v] <= min) {
            min = dist[v];
            min_idx = v;
        }
    }
    return min_idx;
}

void dijkstra(int graph[V][V], int src) {
    int dist[V];
    bool sptSet[V] = {false};

    for (int i = 0; i < V; i++) dist[i] = INT_MAX;
    dist[src] = 0;

    for (int count = 0; count < V - 1; count++) {
        int u = min_dist(dist, sptSet);
        if (u == -1) break;
        sptSet[u] = true;

        for (int v = 0; v < V; v++) {
            if (!sptSet[v] && graph[u][v] && dist[u] != INT_MAX
                && dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    printf("Vertex \t Distance from Source %d\n", src);
    for (int i = 0; i < V; i++) printf("%d \t %d\n", i, dist[i]);
}

int main(void) {
    int graph[V][V] = {
        {0, 4, 0, 0, 8},
        {4, 0, 8, 0, 0},
        {0, 8, 0, 7, 0},
        {0, 0, 7, 0, 9},
        {8, 0, 0, 9, 0}
    };
    dijkstra(graph, 0);
    return 0;
}
