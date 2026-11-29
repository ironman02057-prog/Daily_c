/*
 * Program Title: Optimized Bubble Sort
 * Description: Sorts an array with early-exit flag if no swaps occur in a pass.
 * Concepts Covered: Bubble sort, adjacent swaps, early termination
 * Compilation Command: gcc -o 154_bubble_sort_optimized 154_bubble_sort_optimized.c
 */

#include <stdio.h>
#include <stdbool.h>

void bubble_sort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) break; // Array is sorted
    }
}

int main(void) {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);

    bubble_sort(arr, n);
    printf("Bubble Sorted: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
