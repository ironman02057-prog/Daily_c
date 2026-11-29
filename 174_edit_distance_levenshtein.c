/*
 * Program Title: Levenshtein Edit Distance
 * Description: Calculates minimum insertions, deletions, or substitutions to transform string A to B.
 * Concepts Covered: Edit distance, string DP, Levenshtein metric
 * Compilation Command: gcc -o 174_edit_distance_levenshtein 174_edit_distance_levenshtein.c
 */

#include <stdio.h>
#include <string.h>

int min(int x, int y, int z) {
    if (x <= y && x <= z) return x;
    if (y <= x && y <= z) return y;
    return z;
}

int edit_distance(const char *s1, const char *s2, int m, int n) {
    int dp[m + 1][n + 1];

    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            if (i == 0) dp[i][j] = j;
            else if (j == 0) dp[i][j] = i;
            else if (s1[i - 1] == s2[j - 1]) dp[i][j] = dp[i - 1][j - 1];
            else dp[i][j] = 1 + min(dp[i][j - 1], dp[i - 1][j], dp[i - 1][j - 1]);
        }
    }
    return dp[m][n];
}

int main(void) {
    char s1[] = "kitten";
    char s2[] = "sitting";
    printf("Edit Distance between '%s' and '%s': %d\n", s1, s2, edit_distance(s1, s2, (int)strlen(s1), (int)strlen(s2)));
    return 0;
}
