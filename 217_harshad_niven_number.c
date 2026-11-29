/*
 * Program Title: Harshad (Niven) Number Checker
 * Description: Checks if a number is divisible by the sum of its digits.
 * Concepts Covered: Modulo arithmetic, digit sum, divisibility
 * Compilation Command: gcc -o 217_harshad_niven_number 217_harshad_niven_number.c
 */

#include <stdio.h>

int main(void) {
    int n = 18; // 1 + 8 = 9, 18 % 9 == 0
    int temp = n, sum = 0;
    while (temp > 0) {
        sum += temp % 10;
        temp /= 10;
    }
    printf("%d is Harshad number: %s\n", n, (n % sum == 0) ? "YES" : "NO");
    return 0;
}
