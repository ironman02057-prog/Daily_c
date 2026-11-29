/*
 * Program Title: Constants and Preprocessor Macros
 * Description: Shows definition and usage of const qualifiers and #define macros.
 * Concepts Covered: const, #define macros, Macro with parameters
 * Compilation Command: gcc -o 008_constants_and_macros 008_constants_and_macros.c
 */

#include <stdio.h>

#define PI 3.1415926535
#define SQUARE(x) ((x) * (x))

int main(void) {
    const int max_score = 100;
    int radius = 5;

    printf("Max Score: %d\n", max_score);
    printf("Circle Area: %.2f\n", PI * SQUARE(radius));
    return 0;
}
