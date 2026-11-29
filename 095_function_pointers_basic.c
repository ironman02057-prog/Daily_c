/*
 * Program Title: Function Pointers Basic
 * Description: Declares and invokes a function pointer to select behavior dynamically.
 * Concepts Covered: Function pointer syntax, callback foundation
 * Compilation Command: gcc -o 095_function_pointers_basic 095_function_pointers_basic.c
 */

#include <stdio.h>

int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }

int main(void) {
    int (*operation)(int, int);

    operation = add;
    printf("Calling via function pointer (add): 10 + 5 = %d\n", operation(10, 5));

    operation = subtract;
    printf("Calling via function pointer (subtract): 10 - 5 = %d\n", operation(10, 5));
    return 0;
}
