/*
 * Program Title: Memory-Efficient XOR Linked List Concept
 * Description: Demonstrates pointer bitwise XOR address calculation for dual-direction traversal.
 * Concepts Covered: XOR linked list, uintptr_t, bitwise pointer arithmetic
 * Compilation Command: gcc -o 228_xor_linked_list_concept 228_xor_linked_list_concept.c
 */

#include <stdio.h>
#include <stdint.h>

int main(void) {
    uintptr_t addr_prev = 0x1000;
    uintptr_t addr_next = 0x3000;
    uintptr_t npx = addr_prev ^ addr_next;

    // Decode next knowing prev
    uintptr_t decoded_next = addr_prev ^ npx;
    printf("Decoded next pointer: 0x%lx (matches 0x%lx)\n", decoded_next, addr_next);
    return 0;
}
