/*
 * Program Title: Fundamental Data Types
 * Description: Demonstrates declaration, initialization, and format specifiers of primitive types.
 * Concepts Covered: int, float, double, char, printf format specifiers
 * Compilation Command: gcc -o 002_data_types 002_data_types.c
 */

#include <stdio.h>

int main(void) {
    int i = 42;
    float f = 3.14159f;
    double d = 2.7182818284;
    char c = 'A';

    printf("Integer: %d\n", i);
    printf("Float: %.2f\n", f);
    printf("Double: %.6lf\n", d);
    printf("Character: %c\n", c);
    return 0;
}
