/*
 * Program Title: Call by Reference (Using Pointers)
 * Description: Modifies caller variables via pointer parameters.
 * Concepts Covered: Call by reference, pointers as arguments, dereferencing
 * Compilation Command: gcc -o 063_call_by_reference 063_call_by_reference.c
 */

#include <stdio.h>

void modify_ref(int *p) {
    *p += 100;
}

int main(void) {
    int num = 50;
    printf("Before modify_ref: num = %d\n", num);
    modify_ref(&num);
    printf("After modify_ref:  num = %d (modified)\n", num);
    return 0;
}
