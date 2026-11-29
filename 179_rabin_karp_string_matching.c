/*
 * Program Title: Rabin-Karp Rolling Hash String Search
 * Description: Finds pattern matching positions using polynomial rolling hash.
 * Concepts Covered: Rabin-Karp, rolling hash, pattern matching
 * Compilation Command: gcc -o 179_rabin_karp_string_matching 179_rabin_karp_string_matching.c
 */

#include <stdio.h>
#include <string.h>

#define d 256
#define q 101

void rabin_karp(char pat[], char txt[]) {
    int M = strlen(pat), N = strlen(txt);
    int p = 0, t = 0, h = 1;

    for (int i = 0; i < M - 1; i++) h = (h * d) % q;
    for (int i = 0; i < M; i++) {
        p = (d * p + pat[i]) % q;
        t = (d * t + txt[i]) % q;
    }

    for (int i = 0; i <= N - M; i++) {
        if (p == t) {
            int j;
            for (j = 0; j < M; j++) if (txt[i + j] != pat[j]) break;
            if (j == M) printf("Pattern found at index %d\n", i);
        }
        if (i < N - M) {
            t = (d * (t - txt[i] * h) + txt[i + M]) % q;
            if (t < 0) t += q;
        }
    }
}

int main(void) {
    char txt[] = "GEEKS FOR GEEKS";
    char pat[] = "GEEK";
    rabin_karp(pat, txt);
    return 0;
}
