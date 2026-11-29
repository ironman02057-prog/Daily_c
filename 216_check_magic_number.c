/*
 * Program Title: Magic Number Checker
 * Description: Checks if recursive sum of digits eventually equals 1.
 * Concepts Covered: Magic number, nested digit reduction, loops
 * Compilation Command: gcc -o 216_check_magic_number 216_check_magic_number.c
 */

#include <stdio.h>
#include <stdbool.h>

bool is_magic(int n) {
    while (n > 9) {
        int sum = 0;
        while (n != 0) {
            sum += n % 10;
            n /= 10;
        }
        n = sum;
    }
    return n == 1;
}

int main(void) {
    int n = 1234; // 1+2+3+4=10 -> 1+0=1 (magic)
    printf("%d is magic number: %s\n", n, is_magic(n) ? "YES" : "NO");
    return 0;
}
