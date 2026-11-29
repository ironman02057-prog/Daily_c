/*
 * Program Title: Sieve of Eratosthenes
 * Description: Finds all prime numbers up to N efficiently in O(N log log N).
 * Concepts Covered: Sieve of Eratosthenes, prime generation, boolean array
 * Compilation Command: gcc -o 165_sieve_of_eratosthenes 165_sieve_of_eratosthenes.c
 */

#include <stdio.h>
#include <stdbool.h>
#include <string.h>

void sieve(int n) {
    bool prime[n + 1];
    memset(prime, true, sizeof(prime));

    for (int p = 2; p * p <= n; p++) {
        if (prime[p]) {
            for (int i = p * p; i <= n; i += p) prime[i] = false;
        }
    }

    printf("Prime numbers up to %d:\n", n);
    for (int p = 2; p <= n; p++) {
        if (prime[p]) printf("%d ", p);
    }
    printf("\n");
}

int main(void) {
    sieve(50);
    return 0;
}
