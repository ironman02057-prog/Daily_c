/*
 * Program Title: Sum of Digits of an Integer
 * Description: Extracts each digit of a number using modulo and division to compute sum.
 * Concepts Covered: Modulo 10 extraction, integer division, digit manipulation
 * Compilation Command: gcc -o 043_sum_of_digits 043_sum_of_digits.c
 */

#include <stdio.h>

int main(void) {
    int num = 98745;
    int temp = num;
    int sum = 0;

    while (temp != 0) {
        sum += temp % 10;
        temp /= 10;
    }

    printf("Sum of digits of %d is %d\n", num, sum);
    return 0;
}
