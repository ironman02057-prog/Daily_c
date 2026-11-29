/*
 * Program Title: String Palindrome Checker
 * Description: Verifies if a given string reads the same forwards and backwards.
 * Concepts Covered: String palindrome, two-pointer check, case handling
 * Compilation Command: gcc -o 086_string_palindrome 086_string_palindrome.c
 */

#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool is_palindrome(const char str[]) {
    int start = 0;
    int end = (int)strlen(str) - 1;
    while (start < end) {
        if (str[start] != str[end]) return false;
        start++;
        end--;
    }
    return true;
}

int main(void) {
    const char *w1 = "racecar";
    const char *w2 = "machine";

    printf("\"%s\" is palindrome: %s\n", w1, is_palindrome(w1) ? "Yes" : "No");
    printf("\"%s\" is palindrome: %s\n", w2, is_palindrome(w2) ? "Yes" : "No");
    return 0;
}
