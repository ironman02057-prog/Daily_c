/*
 * Program Title: Unions in C
 * Description: Demonstrates shared memory storage with union types.
 * Concepts Covered: union, shared memory, member overwriting
 * Compilation Command: gcc -o 109_unions_demo 109_unions_demo.c
 */

#include <stdio.h>

union Data {
    int i;
    float f;
    char str[20];
};

int main(void) {
    union Data data;
    printf("Size of union Data: %zu bytes\n", sizeof(union Data));

    data.i = 10;
    printf("data.i : %d\n", data.i);

    data.f = 220.5f;
    printf("data.f : %.2f\n", data.f);
    printf("data.i (overwritten): %d\n", data.i);
    return 0;
}
