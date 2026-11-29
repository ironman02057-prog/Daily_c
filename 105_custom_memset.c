/*
 * Program Title: Custom Memory Set (my_memset)
 * Description: Fills a block of memory with a specific byte value.
 * Concepts Covered: memset implementation, byte initialization
 * Compilation Command: gcc -o 105_custom_memset 105_custom_memset.c
 */

#include <stdio.h>
#include <stddef.h>

void* my_memset(void *s, int c, size_t n) {
    unsigned char *p = (unsigned char*)s;
    for (size_t i = 0; i < n; i++) {
        p[i] = (unsigned char)c;
    }
    return s;
}

int main(void) {
    char buffer[10];
    my_memset(buffer, 'A', 9);
    buffer[9] = '\0';

    printf("Buffer after my_memset with 'A': %s\n", buffer);
    return 0;
}
