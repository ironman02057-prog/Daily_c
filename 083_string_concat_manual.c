/*
 * Program Title: Manual String Concatenation
 * Description: Appends source string to destination buffer without using strcat().
 * Concepts Covered: String concatenation, buffer appending, string operations
 * Compilation Command: gcc -o 083_string_concat_manual 083_string_concat_manual.c
 */

#include <stdio.h>

void my_strcat(char *dest, const char *src) {
    while (*dest != '\0') dest++;
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}

int main(void) {
    char str[100] = "Hello, ";
    my_strcat(str, "C World!");
    printf("Concatenated string: %s\n", str);
    return 0;
}
