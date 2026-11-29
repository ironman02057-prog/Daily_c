/*
 * Program Title: Custom Memory Copy (my_memcpy)
 * Description: Implements byte-by-byte memory copying using unsigned char pointers.
 * Concepts Covered: memcpy implementation, byte-level pointer arithmetic, void*
 * Compilation Command: gcc -o 104_custom_memcpy 104_custom_memcpy.c
 */

#include <stdio.h>
#include <stddef.h>

void* my_memcpy(void *dest, const void *src, size_t n) {
    unsigned char *d = (unsigned char*)dest;
    const unsigned char *s = (const unsigned char*)src;
    for (size_t i = 0; i < n; i++) {
        d[i] = s[i];
    }
    return dest;
}

int main(void) {
    int src_arr[4] = {10, 20, 30, 40};
    int dst_arr[4] = {0};

    my_memcpy(dst_arr, src_arr, sizeof(src_arr));
    printf("Copied integers via my_memcpy: ");
    for (int i = 0; i < 4; i++) printf("%d ", dst_arr[i]);
    printf("\n");
    return 0;
}
