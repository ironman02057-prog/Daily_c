/*
 * Program Title: Matrix Chain Multiplication (MCM)
 * Description: Finds most efficient way to multiply a given sequence of matrices.
 * Concepts Covered: MCM, dynamic programming, optimal parenthesization
 * Compilation Command: gcc -o 173_matrix_chain_multiplication 173_matrix_chain_multiplication.c
 */

#include <stdio.h>
#include <limits.h>

int matrix_chain_order(int p[], int n) {
    int m[n][n];
    for (int i = 1; i < n; i++) m[i][i] = 0;

    for (int L = 2; L < n; L++) {
        for (int i = 1; i < n - L + 1; i++) {
            int j = i + L - 1;
            m[i][j] = INT_MAX;
            for (int k = i; k <= j - 1; k++) {
                int q = m[i][k] + m[k + 1][j] + p[i - 1] * p[k] * p[j];
                if (q < m[i][j]) m[i][j] = q;
            }
        }
    }
    return m[1][n - 1];
}

int main(void) {
    int arr[] = {10, 20, 30, 40, 30};
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("Minimum scalar multiplications: %d\n", matrix_chain_order(arr, size));
    return 0;
}
