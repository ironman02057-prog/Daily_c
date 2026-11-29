/*
 * Program Title: Shell Sort (Diminishing Gap Sort)
 * Description: Generalizes insertion sort using geometric interval gaps.
 * Concepts Covered: Shell sort, gap sequence, in-place sorting
 * Compilation Command: gcc -o 178_shell_sort 178_shell_sort.c
 */

#include <stdio.h>

void shell_sort(int arr[], int n) {
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            int temp = arr[i];
            int j;
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                arr[j] = arr[j - gap];
            }
            arr[j] = temp;
        }
    }
}

int main(void) {
    int arr[] = {12, 34, 54, 2, 3};
    int n = sizeof(arr) / sizeof(arr[0]);
    shell_sort(arr, n);
    printf("Shell Sorted: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
