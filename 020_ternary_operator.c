/*
 * Program Title: Conditional Ternary Operator
 * Description: Evaluates inline conditional expressions using ? : operator.
 * Concepts Covered: Ternary operator, concise conditionals
 * Compilation Command: gcc -o 020_ternary_operator 020_ternary_operator.c
 */

#include <stdio.h>

int main(void) {
    int a = 45, b = 60;
    int max = (a > b) ? a : b;
    int is_even = (a % 2 == 0) ? 1 : 0;

    printf("Max of %d and %d is %d\n", a, b, max);
    printf("%d is %s\n", a, is_even ? "Even" : "Odd");
    return 0;
}
