/*
 * Program Title: Two Sum Problem (Two Pointer Approach)
 * Description: Finds two numbers in a sorted array that sum up to target in O(N).
 * Concepts Covered: Two pointers, sorted search, linear time
 * Compilation Command: gcc -o 161_two_sum_problem 161_two_sum_problem.c
 */

#include <stdio.h>

void find_two_sum(const int arr[], int n, int target) {
    int left = 0, right = n - 1;
    while (left < right) {
        int sum = arr[left] + arr[right];
        if (sum == target) {
            printf("Found pair: %d + %d = %d\n", arr[left], arr[right], target);
            return;
        } else if (sum < target) {
            left++;
        } else {
            right--;
        }
    }
    printf("No matching pair found.\n");
}

int main(void) {
    int sorted[] = {2, 7, 11, 15, 20};
    int n = sizeof(sorted) / sizeof(sorted[0]);
    int target = 18;

    find_two_sum(sorted, n, target);
    return 0;
}
