/*
 * Program Title: Size of Fundamental Types
 * Description: Outputs byte sizes of fundamental data types using the sizeof operator.
 * Concepts Covered: sizeof operator, size_t, memory footprint
 * Compilation Command: gcc -o 003_sizeof_types 003_sizeof_types.c
 */

#include <stdio.h>

int main(void) {
    printf("Size of char: %zu byte\n", sizeof(char));
    printf("Size of short: %zu bytes\n", sizeof(short));
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of long: %zu bytes\n", sizeof(long));
    printf("Size of long long: %zu bytes\n", sizeof(long long));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));
    return 0;
}
