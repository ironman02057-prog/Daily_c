/*
 * Program Title: Reverse an Integer
 * Description: Reverses the digits of an integer mathematically.
 * Concepts Covered: Digit extraction, mathematical reversal, loops
 * Compilation Command: gcc -o 044_reverse_number 044_reverse_number.c
 */

#include <stdio.h>

int main(void) {
    int num = 12345;
    int rev = 0;
    int temp = num;

    while (temp > 0) {
        rev = rev * 10 + (temp % 10);
        temp /= 10;
    }

    printf("Original: %d -> Reversed: %d\n", num, rev);
    return 0;
}
