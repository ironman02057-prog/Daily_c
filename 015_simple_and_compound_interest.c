/*
 * Program Title: Simple and Compound Interest Calculation
 * Description: Computes simple and compound interest for given principal, rate, and time.
 * Concepts Covered: Financial formulas, pow function, math.h
 * Compilation Command: gcc -o 015_simple_and_compound_interest 015_simple_and_compound_interest.c
 */

#include <stdio.h>
#include <math.h>

int main(void) {
    double principal = 10000.0;
    double rate = 5.0; // 5% per annum
    double time = 3.0; // 3 years

    double simple_interest = (principal * rate * time) / 100.0;
    double compound_interest = principal * pow((1 + rate / 100.0), time) - principal;

    printf("Principal: $%.2f, Rate: %.1f%%, Time: %.1f years\n", principal, rate, time);
    printf("Simple Interest:   $%.2f\n", simple_interest);
    printf("Compound Interest: $%.2f\n", compound_interest);
    return 0;
}
