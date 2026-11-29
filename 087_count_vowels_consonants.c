/*
 * Program Title: Count Vowels, Consonants, Digits, and Spaces
 * Description: Analyzes character distribution inside a text string.
 * Concepts Covered: Character classification, ctype.h, frequency counts
 * Compilation Command: gcc -o 087_count_vowels_consonants 087_count_vowels_consonants.c
 */

#include <stdio.h>
#include <ctype.h>

int main(void) {
    const char *text = "C Language was created in 1972 by Dennis Ritchie.";
    int vowels = 0, consonants = 0, digits = 0, spaces = 0;

    for (int i = 0; text[i] != '\0'; i++) {
        char ch = text[i];
        if (isalpha(ch)) {
            char lower = tolower(ch);
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        } else if (isdigit(ch)) {
            digits++;
        } else if (isspace(ch)) {
            spaces++;
        }
    }

    printf("Analysis of string:\n\"%s\"\n", text);
    printf("Vowels: %d | Consonants: %d | Digits: %d | Spaces: %d\n", vowels, consonants, digits, spaces);
    return 0;
}
