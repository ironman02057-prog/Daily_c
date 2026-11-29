/*
 * Program Title: Iterative Binary Search
 * Description: Searches for an element in a sorted array in O(log N) using iterative halving.
 * Concepts Covered: Binary search, sorted array, logarithmic complexity
 * Compilation Command: gcc -o 152_binary_search_iterative 152_binary_search_iterative.c
 */

#include <stdio.h>

int binary_search(const int arr[], int n, int target) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) return mid;
        if (arr[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main(void) {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Index of 23: %d\n", binary_search(arr, n, 23));
    printf("Index of 99: %d\n", binary_search(arr, n, 99));
    return 0;
}
