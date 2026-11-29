/*
 * Program Title: Roots of a Quadratic Equation
 * Description: Computes real, equal, or complex roots of ax^2 + bx + c = 0.
 * Concepts Covered: Discriminant, sqrt, complex roots, branching
 * Compilation Command: gcc -o 059_quadratic_roots 059_quadratic_roots.c
 */

#include <stdio.h>
#include <math.h>

int main(void) {
    double a = 1.0, b = -5.0, c = 6.0;
    double d = b * b - 4 * a * c;

    printf("Equation: %.2lfx^2 + %.2lfx + %.2lf = 0\n", a, b, c);
    if (d > 0) {
        double r1 = (-b + sqrt(d)) / (2 * a);
        double r2 = (-b - sqrt(d)) / (2 * a);
        printf("Distinct Real Roots: %.2lf and %.2lf\n", r1, r2);
    } else if (d == 0) {
        double r = -b / (2 * a);
        printf("Equal Real Roots: %.2lf\n", r);
    } else {
        double real = -b / (2 * a);
        double imag = sqrt(-d) / (2 * a);
        printf("Complex Roots: %.2lf + %.2lfi and %.2lf - %.2lfi\n", real, imag, real, imag);
    }
    return 0;
}
