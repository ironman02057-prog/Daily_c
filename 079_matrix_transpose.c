/*
 * Program Title: 2D Matrix Transpose
 * Description: Computes the transpose of an M x N matrix.
 * Concepts Covered: Row-column swap, 2D arrays
 * Compilation Command: gcc -o 079_matrix_transpose 079_matrix_transpose.c
 */

#include <stdio.h>

int main(void) {
    int mat[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int trans[3][2];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            trans[j][i] = mat[i][j];
        }
    }

    printf("Original Matrix (2x3):\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) printf("%d ", mat[i][j]);
        printf("\n");
    }

    printf("Transposed Matrix (3x2):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) printf("%d ", trans[i][j]);
        printf("\n");
    }
    return 0;
}
