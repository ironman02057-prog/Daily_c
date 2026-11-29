/*
 * Program Title: Merge Two Sorted Arrays
 * Description: Combines two sorted arrays into a single unified sorted array.
 * Concepts Covered: Merge algorithm, two pointers, sorted arrays
 * Compilation Command: gcc -o 075_merge_sorted_arrays 075_merge_sorted_arrays.c
 */

#include <stdio.h>

void merge(int a[], int n1, int b[], int n2, int res[]) {
    int i = 0, j = 0, k = 0;
    while (i < n1 && j < n2) {
        if (a[i] <= b[j]) res[k++] = a[i++];
        else res[k++] = b[j++];
    }
    while (i < n1) res[k++] = a[i++];
    while (j < n2) res[k++] = b[j++];
}

int main(void) {
    int a[] = {1, 3, 5, 7};
    int b[] = {2, 4, 6, 8, 10};
    int res[9];

    merge(a, 4, b, 5, res);
    printf("Merged sorted array: ");
    for (int i = 0; i < 9; i++) printf("%d ", res[i]);
    printf("\n");
    return 0;
}
