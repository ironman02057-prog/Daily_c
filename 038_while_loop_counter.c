/*
 * Program Title: Counting with While Loop
 * Description: Prints numbers from 1 to 10 and computes their total using while loop.
 * Concepts Covered: while loop, accumulator variable, loop termination
 * Compilation Command: gcc -o 038_while_loop_counter 038_while_loop_counter.c
 */

#include <stdio.h>

int main(void) {
    int i = 1;
    int sum = 0;

    printf("Numbers 1 to 10: ");
    while (i <= 10) {
        printf("%d ", i);
        sum += i;
        i++;
    }
    printf("\nSum = %d\n", sum);
    return 0;
}
