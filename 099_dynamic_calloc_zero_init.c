/*
 * Program Title: Zero-Initialized Allocation with calloc
 * Description: Demonstrates calloc allocating contiguous zero-initialized heap memory.
 * Concepts Covered: calloc, zero-initialization, heap allocation
 * Compilation Command: gcc -o 099_dynamic_calloc_zero_init 099_dynamic_calloc_zero_init.c
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int count = 6;
    int *zeros = (int*)calloc(count, sizeof(int));
    if (!zeros) {
        return 1;
    }

    printf("calloc initialized elements (should all be 0):\n");
    for (int i = 0; i < count; i++) {
        printf("zeros[%d] = %d\n", i, zeros[i]);
    }

    free(zeros);
    return 0;
}
