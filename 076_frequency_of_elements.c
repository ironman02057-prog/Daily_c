/*
 * Program Title: Frequency of Each Element in Array
 * Description: Counts frequency occurrences of each element in an array.
 * Concepts Covered: Frequency count, visited tracking array
 * Compilation Command: gcc -o 076_frequency_of_elements 076_frequency_of_elements.c
 */

#include <stdio.h>

int main(void) {
    int arr[] = {2, 3, 2, 5, 3, 2, 8, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int visited[8] = {0};

    printf("Element frequencies:\n");
    for (int i = 0; i < n; i++) {
        if (visited[i]) continue;
        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                count++;
            }
        }
        printf("Element %d: %d times\n", arr[i], count);
    }
    return 0;
}
