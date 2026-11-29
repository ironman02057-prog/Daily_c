/*
 * Program Title: Kadane's Algorithm (Max Subarray Sum)
 * Description: Finds the contiguous subarray with largest sum in O(N).
 * Concepts Covered: Kadane's algorithm, dynamic programming, subarray sum
 * Compilation Command: gcc -o 160_kadane_maximum_subarray 160_kadane_maximum_subarray.c
 */

#include <stdio.h>

int max_subarray_sum(const int arr[], int n) {
    int max_so_far = arr[0];
    int curr_max = arr[0];

    for (int i = 1; i < n; i++) {
        curr_max = (arr[i] > curr_max + arr[i]) ? arr[i] : (curr_max + arr[i]);
        if (curr_max > max_so_far) max_so_far = curr_max;
    }
    return max_so_far;
}

int main(void) {
    int arr[] = {-2, -3, 4, -1, -2, 1, 5, -3};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Maximum Contiguous Subarray Sum: %d\n", max_subarray_sum(arr, n));
    return 0;
}
