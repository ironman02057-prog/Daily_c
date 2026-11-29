/*
 * Program Title: Overlap-Safe Memory Move (my_memmove)
 * Description: Safely copies memory even when source and destination buffers overlap.
 * Concepts Covered: memmove, buffer overlap, forward and backward copy
 * Compilation Command: gcc -o 106_custom_memmove 106_custom_memmove.c
 */

#include <stdio.h>
#include <stddef.h>

void* my_memmove(void *dest, const void *src, size_t n) {
    unsigned char *d = (unsigned char*)dest;
    const unsigned char *s = (const unsigned char*)src;

    if (d == s || n == 0) return dest;

    if (d < s) {
        for (size_t i = 0; i < n; i++) d[i] = s[i];
    } else {
        for (size_t i = n; i > 0; i--) d[i - 1] = s[i - 1];
    }
    return dest;
}

int main(void) {
    char str[20] = "abcdefghijkl";
    printf("Original: %s\n", str);

    // Overlapping move: copy "cdefg" over "abcdef"
    my_memmove(str, str + 2, 5);
    printf("After overlapping move: %s\n", str);
    return 0;
}
