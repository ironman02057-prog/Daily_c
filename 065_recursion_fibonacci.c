/*
 * Program Title: Recursive Fibonacci
 * Description: Computes the nth Fibonacci number using recursion.
 * Concepts Covered: Recursion, multiple recursive calls, tree recursion
 * Compilation Command: gcc -o 065_recursion_fibonacci 065_recursion_fibonacci.c
 */

#include <stdio.h>

int fib_rec(int n) {
    if (n <= 0) return 0;
    if (n == 1) return 1;
    return fib_rec(n - 1) + fib_rec(n - 2);
}

int main(void) {
    int n = 8;
    printf("Fibonacci number at position %d is %d\n", n, fib_rec(n));
    return 0;
}
