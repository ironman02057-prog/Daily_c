/*
 * Program Title: Type Casting
 * Description: Demonstrates implicit conversion and explicit casting between numeric types.
 * Concepts Covered: Explicit casting, Implicit promotion, Precision loss
 * Compilation Command: gcc -o 009_type_casting 009_type_casting.c
 */

#include <stdio.h>

int main(void) {
    int sum = 17, count = 5;
    double avg_explicit = (double)sum / count;
    double avg_implicit = sum / count;

    printf("Explicit casting average: %.2f\n", avg_explicit);
    printf("Implicit integer division result: %.2f\n", avg_implicit);
    return 0;
}
