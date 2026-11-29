/*
 * Program Title: Binary to Decimal Number Converter
 * Description: Converts a binary representation integer to standard base-10 decimal.
 * Concepts Covered: Base conversion, powers of 2, loops
 * Compilation Command: gcc -o 220_binary_to_decimal_converter 220_binary_to_decimal_converter.c
 */

#include <stdio.h>

int main(void) {
    long long binary = 110101; // 53 in decimal
    long long temp = binary;
    int dec = 0, base = 1;

    while (temp > 0) {
        int last_digit = temp % 10;
        temp /= 10;
        dec += last_digit * base;
        base *= 2;
    }

    printf("Binary: %lld -> Decimal: %d\n", binary, dec);
    return 0;
}
