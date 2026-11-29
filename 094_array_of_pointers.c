/*
 * Program Title: Array of Pointers
 * Description: Uses an array of character pointers to hold a list of string literals.
 * Concepts Covered: Array of pointers, string tables, indexing
 * Compilation Command: gcc -o 094_array_of_pointers 094_array_of_pointers.c
 */

#include <stdio.h>

int main(void) {
    const char *languages[] = {
        "C", "C++", "Python", "Rust", "Go"
    };
    int count = sizeof(languages) / sizeof(languages[0]);

    printf("Programming Languages:\n");
    for (int i = 0; i < count; i++) {
        printf("%d: %s (Address: %p)\n", i + 1, languages[i], (void*)languages[i]);
    }
    return 0;
}
