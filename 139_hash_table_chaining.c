/*
 * Program Title: Hash Table with Chaining (Separate Chaining)
 * Description: Implements a fixed-bucket hash table with linked list collision resolution.
 * Concepts Covered: Hash table, separate chaining, collision handling, hash function
 * Compilation Command: gcc -o 139_hash_table_chaining 139_hash_table_chaining.c
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TABLE_SIZE 7

typedef struct Entry {
    char key[32];
    int value;
    struct Entry *next;
} Entry;

typedef struct {
    Entry *buckets[TABLE_SIZE];
} HashTable;

unsigned int hash(const char *key) {
    unsigned int h = 0;
    while (*key) h = (h * 31) + *key++;
    return h % TABLE_SIZE;
}

void put(HashTable *ht, const char *key, int val) {
    unsigned int idx = hash(key);
    Entry *e = (Entry*)malloc(sizeof(Entry));
    strcpy(e->key, key);
    e->value = val;
    e->next = ht->buckets[idx];
    ht->buckets[idx] = e;
}

int get(HashTable *ht, const char *key) {
    unsigned int idx = hash(key);
    Entry *curr = ht->buckets[idx];
    while (curr) {
        if (strcmp(curr->key, key) == 0) return curr->value;
        curr = curr->next;
    }
    return -1;
}

int main(void) {
    HashTable ht = {{NULL}};
    put(&ht, "apple", 150);
    put(&ht, "banana", 80);
    put(&ht, "orange", 120);

    printf("Value of apple:  %d\n", get(&ht, "apple"));
    printf("Value of banana: %d\n", get(&ht, "banana"));
    printf("Value of grape:  %d (not found)\n", get(&ht, "grape"));
    return 0;
}
