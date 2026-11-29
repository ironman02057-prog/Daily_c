/*
 * Program Title: Counting Sort (Non-Comparison Sort)
 * Description: Sorts integer keys in O(N + K) using frequency counts.
 * Concepts Covered: Counting sort, non-comparison sorting, linear time
 * Compilation Command: gcc -o 159_counting_sort 159_counting_sort.c
 */

#include <stdio.h>
#include <string.h>

void counting_sort(int arr[], int n, int max_val) {
    int count[100] = {0};
    int output[100];

    for (int i = 0; i < n; i++) count[arr[i]]++;
    for (int i = 1; i <= max_val; i++) count[i] += count[i - 1];

    for (int i = n - 1; i >= 0; i--) {
        output[count[arr[i]] - 1] = arr[i];
        count[arr[i]]--;
    }
    for (int i = 0; i < n; i++) arr[i] = output[i];
}

int main(void) {
    int arr[] = {4, 2, 2, 8, 3, 3, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    counting_sort(arr, n, 8);
    printf("Counting Sorted: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
