/*
 * Program Title: Variadic Functions (stdarg.h)
 * Description: Implements a custom function that accepts variable count of arguments.
 * Concepts Covered: stdarg.h, va_list, va_start, va_arg, va_end
 * Compilation Command: gcc -o 069_variable_arguments 069_variable_arguments.c
 */

#include <stdio.h>
#include <stdarg.h>

double average(int count, ...) {
    va_list args;
    va_start(args, count);

    double sum = 0.0;
    for (int i = 0; i < count; i++) {
        sum += va_arg(args, double);
    }
    va_end(args);

    return sum / count;
}

int main(void) {
    printf("Average of 3 numbers: %.2f\n", average(3, 10.0, 20.0, 30.0));
    printf("Average of 5 numbers: %.2f\n", average(5, 1.5, 2.5, 3.5, 4.5, 5.5));
    return 0;
}
