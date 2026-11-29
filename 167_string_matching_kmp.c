/*
 * Program Title: Knuth-Morris-Pratt (KMP) Pattern Search
 * Description: Finds pattern occurrences in text in O(N + M) using LPS table.
 * Concepts Covered: KMP algorithm, LPS array, linear string matching
 * Compilation Command: gcc -o 167_string_matching_kmp 167_string_matching_kmp.c
 */

#include <stdio.h>
#include <string.h>

void compute_lps(const char *pat, int M, int *lps) {
    int len = 0;
    lps[0] = 0;
    int i = 1;
    while (i < M) {
        if (pat[i] == pat[len]) {
            len++;
            lps[i++] = len;
        } else {
            if (len != 0) len = lps[len - 1];
            else lps[i++] = 0;
        }
    }
}

void kmp_search(const char *pat, const char *txt) {
    int M = (int)strlen(pat);
    int N = (int)strlen(txt);
    int lps[M];
    compute_lps(pat, M, lps);

    int i = 0, j = 0;
    while (i < N) {
        if (pat[j] == txt[i]) { i++; j++; }
        if (j == M) {
            printf("Found pattern at index %d\n", i - j);
            j = lps[j - 1];
        } else if (i < N && pat[j] != txt[i]) {
            if (j != 0) j = lps[j - 1];
            else i++;
        }
    }
}

int main(void) {
    char txt[] = "ABABDABACDABABCABAB";
    char pat[] = "ABABCABAB";
    kmp_search(pat, txt);
    return 0;
}
