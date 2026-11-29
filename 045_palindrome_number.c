/*
 * Program Title: Palindrome Number Checker
 * Description: Checks if a number is identical when its digits are reversed.
 * Concepts Covered: Palindrome logic, loops, digit manipulation
 * Compilation Command: gcc -o 045_palindrome_number 045_palindrome_number.c
 */

#include <stdio.h>

int main(void) {
    int num = 12321;
    int original = num;
    int rev = 0;

    while (num > 0) {
        rev = rev * 10 + (num % 10);
        num /= 10;
    }

    if (original == rev) {
        printf("%d is a palindrome number.\n", original);
    } else {
        printf("%d is not a palindrome number.\n", original);
    }
    return 0;
}
