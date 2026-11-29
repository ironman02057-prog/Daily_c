/*
 * Program Title: Fibonacci Series Iterative
 * Description: Generates the first N terms of the Fibonacci sequence using iterative updates.
 * Concepts Covered: Fibonacci sequence, loop updates, state tracking
 * Compilation Command: gcc -o 042_fibonacci_iterative 042_fibonacci_iterative.c
 */

#include <stdio.h>

int main(void) {
    int n = 12;
    long long first = 0, second = 1, next;

    printf("First %d terms of Fibonacci sequence:\n", n);
    for (int i = 0; i < n; i++) {
        if (i <= 1) {
            next = i;
        } else {
            next = first + second;
            first = second;
            second = next;
        }
        printf("%lld ", next);
    }
    printf("\n");
    return 0;
}
