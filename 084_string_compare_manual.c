/*
 * Program Title: Manual String Comparison
 * Description: Compares two strings lexicographically like strcmp().
 * Concepts Covered: Lexicographical order, ASCII comparison, strcmp logic
 * Compilation Command: gcc -o 084_string_compare_manual 084_string_compare_manual.c
 */

#include <stdio.h>

int my_strcmp(const char *s1, const char *s2) {
    while (*s1 && (*s1 == *s2)) {
        s1++;
        s2++;
    }
    return *(const unsigned char *)s1 - *(const unsigned char *)s2;
}

int main(void) {
    char s1[] = "apple";
    char s2[] = "apricot";
    int cmp = my_strcmp(s1, s2);

    if (cmp < 0) printf("\"%s\" comes before \"%s\"\n", s1, s2);
    else if (cmp > 0) printf("\"%s\" comes after \"%s\"\n", s1, s2);
    else printf("Strings are identical\n");
    return 0;
}
