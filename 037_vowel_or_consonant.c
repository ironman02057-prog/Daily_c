/*
 * Program Title: Vowel or Consonant Checker
 * Description: Determines if an alphabet character is vowel or consonant.
 * Concepts Covered: switch-case multiple labels, character classification
 * Compilation Command: gcc -o 037_vowel_or_consonant 037_vowel_or_consonant.c
 */

#include <stdio.h>
#include <ctype.h>

int main(void) {
    char ch = 'E';
    char lower = tolower(ch);

    if (isalpha(ch)) {
        switch (lower) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("'%c' is a vowel.\n", ch);
                break;
            default:
                printf("'%c' is a consonant.\n", ch);
                break;
        }
    } else {
        printf("'%c' is not an alphabet letter.\n", ch);
    }
    return 0;
}
