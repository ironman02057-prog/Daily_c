/*
 * Program Title: Remove Duplicates from Sorted Array
 * Description: Removes duplicate entries from a sorted array in-place.
 * Concepts Covered: Sorted array compaction, two pointers, in-place update
 * Compilation Command: gcc -o 074_remove_duplicates_sorted 074_remove_duplicates_sorted.c
 */

#include <stdio.h>

int remove_duplicates(int arr[], int n) {
    if (n == 0 || n == 1) return n;
    int j = 0;
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] != arr[i + 1]) {
            arr[j++] = arr[i];
        }
    }
    arr[j++] = arr[n - 1];
    return j;
}

int main(void) {
    int arr[] = {1, 1, 2, 2, 3, 4, 4, 5, 5, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int new_len = remove_duplicates(arr, n);
    printf("Array without duplicates (%d elements): ", new_len);
    for (int i = 0; i < new_len; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
