/*
 * Program Title: Insertion Sort
 * Description: Builds sorted array one element at a time by inserting into proper position.
 * Concepts Covered: Insertion sort, online algorithm, shifting
 * Compilation Command: gcc -o 156_insertion_sort 156_insertion_sort.c
 */

#include <stdio.h>

void insertion_sort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int main(void) {
    int arr[] = {12, 11, 13, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    insertion_sort(arr, n);
    printf("Insertion Sorted: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
