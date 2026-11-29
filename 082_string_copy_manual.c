/*
 * Program Title: Manual String Copy Implementation
 * Description: Implements strcpy behavior without using standard string.h.
 * Concepts Covered: String copying, buffer bounds, null terminator copy
 * Compilation Command: gcc -o 082_string_copy_manual 082_string_copy_manual.c
 */

#include <stdio.h>

void my_strcpy(char *dest, const char *src) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

int main(void) {
    char source[] = "Source String";
    char destination[50];

    my_strcpy(destination, source);
    printf("Destination after copy: \"%s\"\n", destination);
    return 0;
}
