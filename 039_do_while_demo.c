/*
 * Program Title: Do-While Loop Execution Guarantee
 * Description: Demonstrates do-while loop executing at least once even when condition is false.
 * Concepts Covered: do-while loop, post-condition check
 * Compilation Command: gcc -o 039_do_while_demo 039_do_while_demo.c
 */

#include <stdio.h>

int main(void) {
    int val = 100;

    printf("Executing do-while with initial val = %d:\n", val);
    do {
        printf("Loop body executed once. Value: %d\n", val);
        val++;
    } while (val < 10);

    return 0;
}
