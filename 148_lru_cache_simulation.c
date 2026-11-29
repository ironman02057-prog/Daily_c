/*
 * Program Title: LRU Cache Concept Simulation
 * Description: Simulates a fixed-capacity Least Recently Used (LRU) memory cache.
 * Concepts Covered: LRU cache, page replacement, recency eviction
 * Compilation Command: gcc -o 148_lru_cache_simulation 148_lru_cache_simulation.c
 */

#include <stdio.h>

#define CACHE_CAP 3

typedef struct {
    int key;
    int val;
    int age;
} CacheEntry;

CacheEntry cache[CACHE_CAP];
int timer = 0;

void access_key(int key, int val) {
    timer++;
    for (int i = 0; i < CACHE_CAP; i++) {
        if (cache[i].key == key) {
            cache[i].val = val;
            cache[i].age = timer;
            printf("Cache hit for key %d\n", key);
            return;
        }
    }
    // Evict oldest
    int oldest_idx = 0;
    for (int i = 1; i < CACHE_CAP; i++) {
        if (cache[i].age < cache[oldest_idx].age) oldest_idx = i;
    }
    printf("Cache miss: Evicting key %d for key %d\n", cache[oldest_idx].key, key);
    cache[oldest_idx].key = key;
    cache[oldest_idx].val = val;
    cache[oldest_idx].age = timer;
}

int main(void) {
    access_key(1, 100);
    access_key(2, 200);
    access_key(3, 300);
    access_key(4, 400); // Evicts key 1
    access_key(2, 250); // Cache hit
    return 0;
}
