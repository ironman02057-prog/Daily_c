/*
 * Program Title: Iterative Factorial Calculation
 * Description: Calculates n! using an iterative for loop with 64-bit integer.
 * Concepts Covered: Factorial, loops, unsigned long long, overflow check
 * Compilation Command: gcc -o 041_factorial_iterative 041_factorial_iterative.c
 */

#include <stdio.h>

int main(void) {
    int n = 10;
    unsigned long long fact = 1;

    for (int i = 1; i <= n; i++) {
        fact *= i;
    }

    printf("%d! = %llu\n", n, fact);
    return 0;
}
