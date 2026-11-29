/*
 * Program Title: Recursive Binary Search
 * Description: Implements binary search using divide-and-conquer recursion.
 * Concepts Covered: Recursion, divide and conquer, binary search
 * Compilation Command: gcc -o 153_binary_search_recursive 153_binary_search_recursive.c
 */

#include <stdio.h>

int bsearch_rec(const int arr[], int low, int high, int target) {
    if (low > high) return -1;
    int mid = low + (high - low) / 2;
    if (arr[mid] == target) return mid;
    if (arr[mid] < target) return bsearch_rec(arr, mid + 1, high, target);
    return bsearch_rec(arr, low, mid - 1, target);
}

int main(void) {
    int arr[] = {10, 20, 30, 40, 50, 60, 70};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Index of 40: %d\n", bsearch_rec(arr, 0, n - 1, 40));
    return 0;
}
