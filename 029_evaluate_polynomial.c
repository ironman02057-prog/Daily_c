/*
 * Program Title: Evaluate Polynomial Expression
 * Description: Computes the value of a cubic polynomial at a specific x.
 * Concepts Covered: Polynomial evaluation, arithmetic precedence
 * Compilation Command: gcc -o 029_evaluate_polynomial 029_evaluate_polynomial.c
 */

#include <stdio.h>

// Evaluates 2x^3 - 4x^2 + 5x - 7
int main(void) {
    double x = 3.5;
    double result = 2 * (x * x * x) - 4 * (x * x) + 5 * x - 7;
    printf("P(%.2f) = 2x^3 - 4x^2 + 5x - 7 = %.4f\n", x, result);
    return 0;
}
