/*
 * Program Title: Diagonal Sums of Square Matrix
 * Description: Computes primary and secondary diagonal sums of an N x N matrix.
 * Concepts Covered: Square matrix, primary diagonal, anti-diagonal
 * Compilation Command: gcc -o 080_matrix_diagonal_sum 080_matrix_diagonal_sum.c
 */

#include <stdio.h>

#define N 3

int main(void) {
    int mat[N][N] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int main_diag = 0, anti_diag = 0;

    for (int i = 0; i < N; i++) {
        main_diag += mat[i][i];
        anti_diag += mat[i][N - 1 - i];
    }

    printf("Primary Diagonal Sum:   %d\n", main_diag);
    printf("Secondary Diagonal Sum: %d\n", anti_diag);
    return 0;
}
