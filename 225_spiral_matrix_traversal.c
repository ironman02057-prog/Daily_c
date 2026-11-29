/*
 * Program Title: Spiral Order Matrix Traversal
 * Description: Traverses and prints elements of an M x N matrix in clockwise spiral order.
 * Concepts Covered: 2D array boundaries, spiral matrix walk
 * Compilation Command: gcc -o 225_spiral_matrix_traversal 225_spiral_matrix_traversal.c
 */

#include <stdio.h>

#define R 3
#define C 4

void print_spiral(int m, int n, int mat[R][C]) {
    int top = 0, bottom = m - 1, left = 0, right = n - 1;

    printf("Spiral order: ");
    while (top <= bottom && left <= right) {
        for (int i = left; i <= right; i++) printf("%d ", mat[top][i]);
        top++;
        for (int i = top; i <= bottom; i++) printf("%d ", mat[i][right]);
        right--;
        if (top <= bottom) {
            for (int i = right; i >= left; i--) printf("%d ", mat[bottom][i]);
            bottom--;
        }
        if (left <= right) {
            for (int i = bottom; i >= top; i--) printf("%d ", mat[i][left]);
            left++;
        }
    }
    printf("\n");
}

int main(void) {
    int mat[R][C] = {
        { 1,  2,  3,  4},
        { 5,  6,  7,  8},
        { 9, 10, 11, 12}
    };
    print_spiral(R, C, mat);
    return 0;
}
