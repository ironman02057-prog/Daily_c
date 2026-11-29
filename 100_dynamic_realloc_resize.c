/*
 * Program Title: Resizing Memory with realloc
 * Description: Expands an allocated array dynamically to accommodate additional items.
 * Concepts Covered: realloc, memory expansion, heap resizing
 * Compilation Command: gcc -o 100_dynamic_realloc_resize 100_dynamic_realloc_resize.c
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int *arr = (int*)malloc(3 * sizeof(int));
    if (!arr) return 1;

    for (int i = 0; i < 3; i++) arr[i] = (i + 1) * 100;

    printf("Initial 3 elements: %d %d %d\n", arr[0], arr[1], arr[2]);

    int *temp = (int*)realloc(arr, 6 * sizeof(int));
    if (!temp) {
        free(arr);
        return 1;
    }
    arr = temp;

    for (int i = 3; i < 6; i++) arr[i] = (i + 1) * 100;

    printf("Resized 6 elements: ");
    for (int i = 0; i < 6; i++) printf("%d ", arr[i]);
    printf("\n");

    free(arr);
    return 0;
}
