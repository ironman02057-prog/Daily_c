/*
 * Program Title: String Reversal In-Place
 * Description: Reverses characters of a mutable string buffer in-place.
 * Concepts Covered: In-place string reversal, two pointers
 * Compilation Command: gcc -o 085_string_reverse 085_string_reverse.c
 */

#include <stdio.h>
#include <string.h>

void reverse_str(char str[]) {
    int start = 0;
    int end = (int)strlen(str) - 1;
    while (start < end) {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}

int main(void) {
    char text[] = "Structured Programming";
    printf("Original: %s\n", text);
    reverse_str(text);
    printf("Reversed: %s\n", text);
    return 0;
}
