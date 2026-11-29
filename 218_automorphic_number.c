/*
 * Program Title: Automorphic Number Checker
 * Description: Checks if a number's square ends in the number itself (e.g. 25^2 = 625).
 * Concepts Covered: Number theory, square modulo check, automorphic numbers
 * Compilation Command: gcc -o 218_automorphic_number 218_automorphic_number.c
 */

#include <stdio.h>
#include <stdbool.h>

bool is_automorphic(int n) {
    long long sq = (long long)n * n;
    int temp = n;
    while (temp > 0) {
        if (temp % 10 != sq % 10) return false;
        temp /= 10;
        sq /= 10;
    }
    return true;
}

int main(void) {
    int val = 25;
    printf("%d is Automorphic: %s\n", val, is_automorphic(val) ? "YES" : "NO");
    return 0;
}
