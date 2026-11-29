/*
 * Program Title: Callback Mechanism with Function Pointers
 * Description: Passes function pointers as arguments to create generic filtering/dispatching.
 * Concepts Covered: Callbacks, higher-order functions, functional patterns in C
 * Compilation Command: gcc -o 096_function_pointer_callbacks 096_function_pointer_callbacks.c
 */

#include <stdio.h>
#include <stdbool.h>

bool is_even(int x) { return x % 2 == 0; }
bool is_positive(int x) { return x > 0; }

void filter_and_print(const int arr[], int n, bool (*predicate)(int), const char *desc) {
    printf("%s: ", desc);
    for (int i = 0; i < n; i++) {
        if (predicate(arr[i])) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");
}

int main(void) {
    int numbers[] = {-4, -1, 0, 2, 5, 8, 11, 14};
    int n = sizeof(numbers) / sizeof(numbers[0]);

    filter_and_print(numbers, n, is_even, "Even Numbers");
    filter_and_print(numbers, n, is_positive, "Positive Numbers");
    return 0;
}
