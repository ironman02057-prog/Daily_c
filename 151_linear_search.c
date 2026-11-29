/*
 * Program Title: Linear Search Algorithm
 * Description: Searches for a target value by scanning array elements sequentially in O(N).
 * Concepts Covered: Linear search, brute force, sequential scan
 * Compilation Command: gcc -o 151_linear_search 151_linear_search.c
 */

#include <stdio.h>

int linear_search(const int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) return i;
    }
    return -1;
}

int main(void) {
    int arr[] = {23, 45, 12, 78, 56, 89, 90};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 56;

    int idx = linear_search(arr, n, target);
    if (idx != -1) printf("Found %d at index %d\n", target, idx);
    else printf("%d not found\n", target);
    return 0;
}
