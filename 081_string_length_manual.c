/*
 * Program Title: Manual String Length Calculation
 * Description: Finds string length without using strlen() from string.h.
 * Concepts Covered: Null terminator '\0', string traversal, pointer iteration
 * Compilation Command: gcc -o 081_string_length_manual 081_string_length_manual.c
 */

#include <stdio.h>

size_t my_strlen(const char *str) {
    size_t len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

int main(void) {
    const char *msg = "Mastering C Programming";
    printf("String: \"%s\"\n", msg);
    printf("Length computed manually: %zu\n", my_strlen(msg));
    return 0;
}
