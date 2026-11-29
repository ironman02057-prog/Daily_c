/*
 * Program Title: 2D Matrix Multiplication
 * Description: Multiplies two compatible matrices (A x B).
 * Concepts Covered: Matrix product, nested 3-level loops, dot product
 * Compilation Command: gcc -o 078_matrix_multiplication 078_matrix_multiplication.c
 */

#include <stdio.h>

int main(void) {
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2] = {0};

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 2; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    printf("Product Matrix C:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%3d ", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
