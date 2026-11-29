/*
 * Program Title: Modular Fast Exponentiation (Binary Exponentiation)
 * Description: Computes (base^exp) %% mod in O(log exp).
 * Concepts Covered: Fast exponentiation, binary exponentiation, modulo arithmetic
 * Compilation Command: gcc -o 168_fast_exponentiation 168_fast_exponentiation.c
 */

#include <stdio.h>

long long power_mod(long long base, long long exp, long long mod) {
    long long res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp /= 2;
    }
    return res;
}

int main(void) {
    long long base = 3, exp = 13, mod = 1000000007;
    printf("%lld^%lld mod %lld = %lld\n", base, exp, mod, power_mod(base, exp, mod));
    return 0;
}
