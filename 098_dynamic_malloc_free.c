/*
 * Program Title: Dynamic Allocation with malloc and free
 * Description: Allocates heap memory dynamically, writes data, and frees it safely.
 * Concepts Covered: malloc, free, NULL pointer check, heap management
 * Compilation Command: gcc -o 098_dynamic_malloc_free 098_dynamic_malloc_free.c
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 5;
    int *arr = (int*)malloc(n * sizeof(int));
    if (arr == NULL) {
        fprintf(stderr, "Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        arr[i] = (i + 1) * 10;
    }

    printf("Dynamically allocated array: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");

    free(arr);
    arr = NULL; // Prevent dangling pointer
    return 0;
}
