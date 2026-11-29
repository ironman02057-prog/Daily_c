/*
 * Program Title: Storage Classes in C
 * Description: Demonstrates auto, register, static, and extern storage classes.
 * Concepts Covered: auto, static, register, variable lifetime and scope
 * Compilation Command: gcc -o 067_storage_classes 067_storage_classes.c
 */

#include <stdio.h>

void counter_demo(void) {
    static int call_count = 0; // Preserves value across invocations
    int auto_var = 0;          // Re-initialized every call

    call_count++;
    auto_var++;
    printf("call_count (static): %d, auto_var: %d\n", call_count, auto_var);
}

int main(void) {
    for (int i = 0; i < 3; i++) {
        counter_demo();
    }
    return 0;
}
