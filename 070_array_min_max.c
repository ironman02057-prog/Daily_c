/*
 * Program Title: Array Min and Max Element
 * Description: Finds minimum and maximum values in a 1D array.
 * Concepts Covered: 1D Arrays, linear scan, min/max finding
 * Compilation Command: gcc -o 070_array_min_max 070_array_min_max.c
 */

#include <stdio.h>

int main(void) {
    int arr[] = {34, 12, 89, 5, 67, 99, 23, 4};
    int n = sizeof(arr) / sizeof(arr[0]);

    int min = arr[0];
    int max = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }

    printf("Array elements: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\nMinimum: %d\nMaximum: %d\n", min, max);
    return 0;
}
