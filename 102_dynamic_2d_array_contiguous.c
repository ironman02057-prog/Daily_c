/*
 * Program Title: Contiguous Dynamic 2D Array
 * Description: Allocates a contiguous single block of memory indexed as a 2D matrix.
 * Concepts Covered: Contiguous allocation, pointer flattening, cache locality
 * Compilation Command: gcc -o 102_dynamic_2d_array_contiguous 102_dynamic_2d_array_contiguous.c
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rows = 3, cols = 3;
    int *matrix = (int*)malloc(rows * cols * sizeof(int));
    if (!matrix) return 1;

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i * cols + j] = (i == j) ? 1 : 0; // Identity matrix
        }
    }

    printf("3x3 Identity Matrix (Contiguous buffer):\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d ", matrix[i * cols + j]);
        }
        printf("\n");
    }

    free(matrix);
    return 0;
}
