/*
 * Program Title: Structure Padding and Alignment
 * Description: Demonstrates structure member alignment and padding bytes.
 * Concepts Covered: Struct padding, alignment rules, sizeof struct
 * Compilation Command: gcc -o 111_struct_padding_alignment 111_struct_padding_alignment.c
 */

#include <stdio.h>

struct Unpadded {
    char c1;
    char c2;
    int i;
};

struct Padded {
    char c1;
    int i;
    char c2;
};

int main(void) {
    printf("Size of Unpadded struct: %zu bytes\n", sizeof(struct Unpadded));
    printf("Size of Padded struct:   %zu bytes\n", sizeof(struct Padded));
    return 0;
}
