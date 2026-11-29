/*
 * Program Title: 2D Matrix Addition
 * Description: Adds two 2D matrices element by element.
 * Concepts Covered: 2D arrays, matrix arithmetic, nested loops
 * Compilation Command: gcc -o 077_matrix_addition 077_matrix_addition.c
 */

#include <stdio.h>

#define ROWS 2
#define COLS 3

int main(void) {
    int A[ROWS][COLS] = {{1, 2, 3}, {4, 5, 6}};
    int B[ROWS][COLS] = {{7, 8, 9}, {1, 2, 3}};
    int C[ROWS][COLS];

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("Matrix Sum C = A + B:\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%3d ", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
