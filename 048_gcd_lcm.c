/*
 * Program Title: GCD and LCM Calculator
 * Description: Computes Greatest Common Divisor via Euclidean algorithm and LCM via formula.
 * Concepts Covered: Euclidean algorithm, GCD, LCM
 * Compilation Command: gcc -o 048_gcd_lcm 048_gcd_lcm.c
 */

#include <stdio.h>

int main(void) {
    int a = 56, b = 98;
    int n1 = a, n2 = b;

    while (n2 != 0) {
        int temp = n2;
        n2 = n1 % n2;
        n1 = temp;
    }

    int gcd = n1;
    long long lcm = ((long long)a * b) / gcd;

    printf("Numbers: %d, %d\n", a, b);
    printf("GCD: %d\n", gcd);
    printf("LCM: %lld\n", lcm);
    return 0;
}
