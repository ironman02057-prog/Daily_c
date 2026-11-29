/*
 * Program Title: Memory Alignment Verification
 * Description: Verifies memory address boundaries and alignment constraints.
 * Concepts Covered: Memory alignment, uintptr_t, pointer masking
 * Compilation Command: gcc -o 120_aligned_alloc_demo 120_aligned_alloc_demo.c
 */

#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

int main(void) {
    void *ptr = malloc(64);
    if (!ptr) return 1;

    uintptr_t addr = (uintptr_t)ptr;
    printf("Allocated Address: %p\n", ptr);
    printf("Is 8-byte aligned:  %s\n", (addr % 8 == 0) ? "Yes" : "No");
    printf("Is 16-byte aligned: %s\n", (addr % 16 == 0) ? "Yes" : "No");

    free(ptr);
    return 0;
}
