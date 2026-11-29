/*
 * Program Title: Octal and Hexadecimal Conversions
 * Description: Demonstrates numeric base conversion prints and bit-packing representations.
 * Concepts Covered: Octal, hexadecimal, printf specifiers, base conversion
 * Compilation Command: gcc -o 211_octal_hex_conversion 211_octal_hex_conversion.c
 */

#include <stdio.h>

int main(void) {
    int val = 450;
    printf("Decimal: %d\nOctal: 0%o\nHex: 0x%X\n", val, val, val);
    return 0;
}
