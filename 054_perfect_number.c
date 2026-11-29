/*
 * Program Title: Perfect Number Checker
 * Description: Determines if a number equals the sum of its proper positive divisors.
 * Concepts Covered: Divisors, loops, perfect numbers
 * Compilation Command: gcc -o 054_perfect_number 054_perfect_number.c
 */

#include <stdio.h>

int main(void) {
    int num = 28;
    int sum = 0;

    for (int i = 1; i <= num / 2; i++) {
        if (num % i == 0) {
            sum += i;
        }
    }

    if (sum == num) {
        printf("%d is a perfect number (sum of divisors = %d).\n", num, sum);
    } else {
        printf("%d is not a perfect number.\n", num);
    }
    return 0;
}
