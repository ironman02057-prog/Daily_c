/*
 * Program Title: Longest Common Subsequence (LCS)
 * Description: Finds length of longest subsequence present in both strings.
 * Concepts Covered: LCS, dynamic programming, 2D memoization table
 * Compilation Command: gcc -o 164_longest_common_subsequence 164_longest_common_subsequence.c
 */

#include <stdio.h>
#include <string.h>

int max(int a, int b) { return a > b ? a : b; }

int lcs(const char *X, const char *Y, int m, int n) {
    int L[m + 1][n + 1];

    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            if (i == 0 || j == 0) L[i][j] = 0;
            else if (X[i - 1] == Y[j - 1]) L[i][j] = L[i - 1][j - 1] + 1;
            else L[i][j] = max(L[i - 1][j], L[i][j - 1]);
        }
    }
    return L[m][n];
}

int main(void) {
    char X[] = "AGGTAB";
    char Y[] = "GXTXAYB";

    printf("Length of LCS: %d\n", lcs(X, Y, (int)strlen(X), (int)strlen(Y)));
    return 0;
}
