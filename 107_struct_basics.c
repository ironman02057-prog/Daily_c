/*
 * Program Title: Structures in C
 * Description: Defines and manipulates a struct using dot operator and assignment.
 * Concepts Covered: struct keyword, member access, memory layout
 * Compilation Command: gcc -o 107_struct_basics 107_struct_basics.c
 */

#include <stdio.h>

struct Point {
    int x;
    int y;
};

int main(void) {
    struct Point p1 = {10, 20};
    struct Point p2 = p1; // Member-wise copy

    p2.x = 50;
    printf("p1: (%d, %d)\n", p1.x, p1.y);
    printf("p2: (%d, %d)\n", p2.x, p2.y);
    return 0;
}
