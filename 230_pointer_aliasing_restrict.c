/*
 * Program Title: Pointer Aliasing and C99 restrict Keyword
 * Description: Illustrates compiler optimization guarantees using the restrict qualifier.
 * Concepts Covered: restrict keyword, pointer aliasing, compiler optimizations
 * Compilation Command: gcc -o 230_pointer_aliasing_restrict 230_pointer_aliasing_restrict.c
 */

#include <stdio.h>

void vector_add(const int *restrict a, const int *restrict b, int *restrict out, int n) {
    for (int i = 0; i < n; i++) {
        out[i] = a[i] + b[i];
    }
}

int main(void) {
    int v1[3] = {1, 2, 3};
    int v2[3] = {10, 20, 30};
    int res[3];

    vector_add(v1, v2, res, 3);
    printf("Vector Add Results: %d, %d, %d\n", res[0], res[1], res[2]);
    return 0;
}
