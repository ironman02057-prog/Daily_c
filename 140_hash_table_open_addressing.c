/*
 * Program Title: Hash Table with Linear Probing
 * Description: Implements collision resolution using linear probing in open addressing.
 * Concepts Covered: Hash table, linear probing, open addressing
 * Compilation Command: gcc -o 140_hash_table_open_addressing 140_hash_table_open_addressing.c
 */

#include <stdio.h>
#include <stdbool.h>

#define SIZE 10

typedef struct {
    int key;
    int value;
    bool occupied;
} Slot;

Slot table[SIZE];

int hash_func(int key) { return (key % SIZE + SIZE) % SIZE; }

void insert_entry(int key, int val) {
    int idx = hash_func(key);
    for (int i = 0; i < SIZE; i++) {
        int cur = (idx + i) % SIZE;
        if (!table[cur].occupied || table[cur].key == key) {
            table[cur].key = key;
            table[cur].value = val;
            table[cur].occupied = true;
            return;
        }
    }
}

int lookup(int key) {
    int idx = hash_func(key);
    for (int i = 0; i < SIZE; i++) {
        int cur = (idx + i) % SIZE;
        if (!table[cur].occupied) return -1;
        if (table[cur].key == key) return table[cur].value;
    }
    return -1;
}

int main(void) {
    insert_entry(12, 1200);
    insert_entry(22, 2200); // Colllision with 12
    insert_entry(35, 3500);

    printf("Key 12 -> Value: %d\n", lookup(12));
    printf("Key 22 -> Value: %d\n", lookup(22));
    printf("Key 99 -> Value: %d (not found)\n", lookup(99));
    return 0;
}
