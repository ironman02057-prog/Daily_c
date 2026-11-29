/*
 * Program Title: Recursive Factorial
 * Description: Calculates n! using recursion with base case.
 * Concepts Covered: Recursion, base case, stack unwinding
 * Compilation Command: gcc -o 064_recursion_factorial 064_recursion_factorial.c
 */

#include <stdio.h>

unsigned long long fact_rec(int n) {
    if (n <= 1) return 1;
    return n * fact_rec(n - 1);
}

int main(void) {
    int n = 7;
    printf("Factorial of %d (recursive) = %llu\n", n, fact_rec(n));
    return 0;
}
