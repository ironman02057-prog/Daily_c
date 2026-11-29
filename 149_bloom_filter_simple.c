/*
 * Program Title: Simple Bloom Filter
 * Description: Implements a probabilistic set membership tester using bit array and multiple hashes.
 * Concepts Covered: Bloom Filter, bit array, probabilistic data structure
 * Compilation Command: gcc -o 149_bloom_filter_simple 149_bloom_filter_simple.c
 */

#include <stdio.h>
#include <stdbool.h>

#define BITSET_SIZE 32

unsigned int bitset = 0;

int hash1(int val) { return (val * 17 + 5) % BITSET_SIZE; }
int hash2(int val) { return (val * 31 + 13) % BITSET_SIZE; }

void add(int val) {
    bitset |= (1U << hash1(val));
    bitset |= (1U << hash2(val));
}

bool contains(int val) {
    unsigned int h1 = 1U << hash1(val);
    unsigned int h2 = 1U << hash2(val);
    return (bitset & h1) && (bitset & h2);
}

int main(void) {
    add(42);
    add(99);

    printf("Check 42: %s\n", contains(42) ? "Possibly Present" : "Definitely Not");
    printf("Check 77: %s\n", contains(77) ? "Possibly Present" : "Definitely Not");
    return 0;
}
