/*
 * Program Title: Type Aliases with typedef
 * Description: Defines clear type aliases for primitive types and structs.
 * Concepts Covered: typedef, readability, abstraction
 * Compilation Command: gcc -o 019_typedef_usage 019_typedef_usage.c
 */

#include <stdio.h>

typedef unsigned long long u64;
typedef unsigned char byte;

int main(void) {
    u64 big_num = 18446744073709551615ULL;
    byte b = 255;

    printf("u64 value: %llu\n", big_num);
    printf("byte value: %u\n", b);
    return 0;
}
