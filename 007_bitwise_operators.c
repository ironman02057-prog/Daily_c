/*
 * Program Title: Bitwise Operators
 * Description: Performs bitwise AND, OR, XOR, NOT, and bit shifts.
 * Concepts Covered: &, |, ^, ~, <<, >>, Binary manipulation
 * Compilation Command: gcc -o 007_bitwise_operators 007_bitwise_operators.c
 */

#include <stdio.h>

int main(void) {
    unsigned int a = 12; // 0000 1100
    unsigned int b = 25; // 0001 1001

    printf("a & b: %u\n", a & b);
    printf("a | b: %u\n", a | b);
    printf("a ^ b: %u\n", a ^ b);
    printf("~a: %u\n", ~a);
    printf("a << 2: %u\n", a << 2);
    printf("b >> 2: %u\n", b >> 2);
    return 0;
}
