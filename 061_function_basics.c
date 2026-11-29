/*
 * Program Title: Function Declaration and Definition
 * Description: Demonstrates declaring, defining, and invoking modular C functions.
 * Concepts Covered: Function prototypes, parameters, return values
 * Compilation Command: gcc -o 061_function_basics 061_function_basics.c
 */

#include <stdio.h>

int multiply(int a, int b);
void print_message(const char *msg);

int main(void) {
    print_message("Starting calculation...");
    int res = multiply(6, 7);
    printf("Result of 6 * 7 = %d\n", res);
    return 0;
}

int multiply(int a, int b) {
    return a * b;
}

void print_message(const char *msg) {
    printf("[INFO]: %s\n", msg);
}
