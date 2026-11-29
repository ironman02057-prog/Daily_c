/*
 * Program Title: Strong Number (Krishnamurthy Number) Checker
 * Description: Checks if sum of factorials of digits equals the original number.
 * Concepts Covered: Digit factorials, strong numbers, while loop
 * Compilation Command: gcc -o 055_strong_number 055_strong_number.c
 */

#include <stdio.h>

int factorial(int n) {
    int f = 1;
    for (int i = 1; i <= n; i++) f *= i;
    return f;
}

int main(void) {
    int num = 145;
    int temp = num;
    int sum = 0;

    while (temp > 0) {
        int r = temp % 10;
        sum += factorial(r);
        temp /= 10;
    }

    if (sum == num) {
        printf("%d is a strong number (sum of digit factorials = %d).\n", num, sum);
    } else {
        printf("%d is not a strong number.\n", num);
    }
    return 0;
}
