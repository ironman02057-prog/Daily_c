/*
 * Program Title: Arithmetic Operators
 * Description: Demonstrates addition, subtraction, multiplication, division, and modulo.
 * Concepts Covered: Arithmetic operations, integer vs floating-point division
 * Compilation Command: gcc -o 004_arithmetic_operators 004_arithmetic_operators.c
 */

#include <stdio.h>

int main(void) {
    int a = 15, b = 4;
    printf("a = %d, b = %d\n", a, b);
    printf("Addition (a + b): %d\n", a + b);
    printf("Subtraction (a - b): %d\n", a - b);
    printf("Multiplication (a * b): %d\n", a * b);
    printf("Integer Division (a / b): %d\n", a / b);
    printf("Modulo (a %% b): %d\n", a % b);
    printf("Float Division: %.2f\n", (float)a / b);
    return 0;
}
