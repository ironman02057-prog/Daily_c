/*
 * Program Title: Armstrong Number Checker
 * Description: Checks if an N-digit number equals the sum of its digits raised to power N.
 * Concepts Covered: Armstrong numbers, pow function, digit count
 * Compilation Command: gcc -o 047_armstrong_number 047_armstrong_number.c
 */

#include <stdio.h>
#include <math.h>

int main(void) {
    int num = 153;
    int original = num;
    int n = 0, sum = 0, temp = num;

    while (temp != 0) {
        temp /= 10;
        n++;
    }

    temp = num;
    while (temp != 0) {
        int r = temp % 10;
        sum += (int)pow(r, n);
        temp /= 10;
    }

    if (sum == original) {
        printf("%d is an Armstrong number.\n", original);
    } else {
        printf("%d is not an Armstrong number.\n", original);
    }
    return 0;
}
