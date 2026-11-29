/*
 * Program Title: Dynamic 2D Array via Array of Pointers
 * Description: Allocates a dynamic 2D grid where each row is individually allocated.
 * Concepts Covered: Dynamic 2D array, malloc per row, nested free
 * Compilation Command: gcc -o 101_dynamic_2d_array_pointers 101_dynamic_2d_array_pointers.c
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int rows = 3, cols = 4;
    int **grid = (int**)malloc(rows * sizeof(int*));
    for (int i = 0; i < rows; i++) {
        grid[i] = (int*)malloc(cols * sizeof(int));
        for (int j = 0; j < cols; j++) {
            grid[i][j] = (i + 1) * 10 + j;
        }
    }

    printf("Dynamic 2D Array contents:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%3d ", grid[i][j]);
        }
        printf("\n");
    }

    // Clean up
    for (int i = 0; i < rows; i++) free(grid[i]);
    free(grid);
    return 0;
}
