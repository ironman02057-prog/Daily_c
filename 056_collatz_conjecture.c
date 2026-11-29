/*
 * Program Title: Collatz Conjecture Simulation
 * Description: Computes the 3n + 1 trajectory for an initial integer until reaching 1.
 * Concepts Covered: Collatz sequence, while loop, step count
 * Compilation Command: gcc -o 056_collatz_conjecture 056_collatz_conjecture.c
 */

#include <stdio.h>

int main(void) {
    long long n = 27;
    int steps = 0;

    printf("Collatz sequence for %lld:\n", n);
    while (n != 1) {
        printf("%lld -> ", n);
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = 3 * n + 1;
        }
        steps++;
    }
    printf("1\nTotal steps: %d\n", steps);
    return 0;
}
