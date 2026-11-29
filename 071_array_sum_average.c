/*
 * Program Title: Array Sum and Average
 * Description: Calculates the total sum and arithmetic average of array elements.
 * Concepts Covered: Arrays, accumulator, floating-point average
 * Compilation Command: gcc -o 071_array_sum_average 071_array_sum_average.c
 */

#include <stdio.h>

int main(void) {
    int scores[] = {88, 92, 79, 85, 95, 74};
    int n = sizeof(scores) / sizeof(scores[0]);
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += scores[i];
    }
    double avg = (double)sum / n;

    printf("Sum of %d elements: %d\n", n, sum);
    printf("Average: %.2f\n", avg);
    return 0;
}
