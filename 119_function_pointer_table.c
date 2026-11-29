/*
 * Program Title: Function Pointer Dispatch Table
 * Description: Implements an opcode jump table using an array of function pointers.
 * Concepts Covered: Jump tables, function pointer arrays, state machines
 * Compilation Command: gcc -o 119_function_pointer_table 119_function_pointer_table.c
 */

#include <stdio.h>

void cmd_start(void) { printf("CMD: Starting service...\n"); }
void cmd_pause(void) { printf("CMD: Pausing service...\n"); }
void cmd_stop(void)  { printf("CMD: Stopping service...\n"); }

int main(void) {
    void (*handlers[])(void) = {cmd_start, cmd_pause, cmd_stop};
    int commands[] = {0, 1, 0, 2};

    for (int i = 0; i < 4; i++) {
        handlers[commands[i]]();
    }
    return 0;
}
