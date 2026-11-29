/*
 * Program Title: Second Largest Element in Array
 * Description: Identifies the second largest distinct number in an array in single pass.
 * Concepts Covered: Single-pass traversal, conditional tracking, array logic
 * Compilation Command: gcc -o 073_second_largest_element 073_second_largest_element.c
 */

#include <stdio.h>
#include <limits.h>

int main(void) {
    int arr[] = {12, 35, 1, 10, 35, 34};
    int n = sizeof(arr) / sizeof(arr[0]);

    int first = INT_MIN, second = INT_MIN;

    for (int i = 0; i < n; i++) {
        if (arr[i] > first) {
            second = first;
            first = arr[i];
        } else if (arr[i] > second && arr[i] != first) {
            second = arr[i];
        }
    }

    printf("Largest: %d\n", first);
    printf("Second Largest: %d\n", second);
    return 0;
}
