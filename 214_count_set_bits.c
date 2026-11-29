/*
 * Program Title: Brian Kernighan's Bit Counting Algorithm
 * Description: Counts the number of set bits (1s) in an integer in O(set bits).
 * Concepts Covered: Bit manipulation, Kernighan algorithm, Hamming weight
 * Compilation Command: gcc -o 214_count_set_bits 214_count_set_bits.c
 */

#include <stdio.h>

int count_set_bits(unsigned int n) {
    int count = 0;
    while (n > 0) {
        n &= (n - 1); // Clears lowest set bit
        count++;
    }
    return count;
}

int main(void) {
    unsigned int val = 29; // 11101 in binary -> 4 set bits
    printf("Set bits in %u: %d\n", val, count_set_bits(val));
    return 0;
}
