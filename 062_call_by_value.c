/*
 * Program Title: Call by Value Demonstration
 * Description: Proves that changes to parameters in call-by-value do not affect original caller variables.
 * Concepts Covered: Call by value, local variable scope, stack frame
 * Compilation Command: gcc -o 062_call_by_value 062_call_by_value.c
 */

#include <stdio.h>

void modify_val(int x) {
    x += 100;
    printf("Inside modify_val: x = %d\n", x);
}

int main(void) {
    int num = 50;
    printf("Before function call: num = %d\n", num);
    modify_val(num);
    printf("After function call:  num = %d (unchanged)\n", num);
    return 0;
}
