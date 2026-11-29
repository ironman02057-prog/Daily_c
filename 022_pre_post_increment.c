/*
 * Program Title: Prefix vs Postfix Increment/Decrement
 * Description: Highlights the behavioral difference between ++x and x++.
 * Concepts Covered: Pre-increment, Post-increment, Side effects
 * Compilation Command: gcc -o 022_pre_post_increment 022_pre_post_increment.c
 */

#include <stdio.h>

int main(void) {
    int a = 5, b = 5;
    int res_post = a++;
    int res_pre = ++b;

    printf("Postfix (a++): returned %d, final a is %d\n", res_post, a);
    printf("Prefix (++b):  returned %d, final b is %d\n", res_pre, b);
    return 0;
}
