/*
 * Program Title: Reverse an Array In-Place
 * Description: Reverses elements of a 1D array in-place using two-pointer swap.
 * Concepts Covered: In-place reversal, two-pointer approach, array indexing
 * Compilation Command: gcc -o 072_array_reverse 072_array_reverse.c
 */

#include <stdio.h>

void print_arr(int arr[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int main(void) {
    int arr[] = {10, 20, 30, 40, 50, 60};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: ");
    print_arr(arr, n);

    int start = 0, end = n - 1;
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }

    printf("Reversed array: ");
    print_arr(arr, n);
    return 0;
}
