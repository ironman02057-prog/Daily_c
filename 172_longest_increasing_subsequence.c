/*
 * Program Title: Longest Increasing Subsequence (LIS)
 * Description: Calculates length of the longest strictly increasing subsequence in O(N^2).
 * Concepts Covered: LIS, dynamic programming, array subsequence
 * Compilation Command: gcc -o 172_longest_increasing_subsequence 172_longest_increasing_subsequence.c
 */

#include <stdio.h>

int lis(int arr[], int n) {
    int dp[n];
    for (int i = 0; i < n; i++) dp[i] = 1;

    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (arr[i] > arr[j] && dp[i] < dp[j] + 1) {
                dp[i] = dp[j] + 1;
            }
        }
    }

    int max_len = 0;
    for (int i = 0; i < n; i++) {
        if (dp[i] > max_len) max_len = dp[i];
    }
    return max_len;
}

int main(void) {
    int arr[] = {10, 22, 9, 33, 21, 50, 41, 60};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Length of LIS is %d\n", lis(arr, n));
    return 0;
}
