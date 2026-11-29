/*
 * Program Title: Number Representation Formats
 * Description: Displays integer values in decimal, octal, and hexadecimal format specifiers.
 * Concepts Covered: %d, %o, %x, %X format specifiers
 * Compilation Command: gcc -o 027_number_system_formats 027_number_system_formats.c
 */

#include <stdio.h>

int main(void) {
    int val = 254;
    printf("Decimal:     %d\n", val);
    printf("Octal:       %o\n", val);
    printf("Hex (lower): %x\n", val);
    printf("Hex (upper): %X\n", val);
    printf("Prefix style: 0x%X\n", val);
    return 0;
}
