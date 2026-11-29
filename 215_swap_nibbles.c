/*
 * Program Title: Swap Byte Nibbles
 * Description: Swaps high and low 4-bit nibbles of an 8-bit unsigned char.
 * Concepts Covered: Bit shift, bitmasking, nibble exchange
 * Compilation Command: gcc -o 215_swap_nibbles 215_swap_nibbles.c
 */

#include <stdio.h>

unsigned char swap_nibbles(unsigned char b) {
    return ((b & 0x0F) << 4) | ((b & 0xF0) >> 4);
}

int main(void) {
    unsigned char val = 0xAB; // 1010 1011 -> 1011 1010 (0xBA)
    printf("Original: 0x%02X -> Swapped: 0x%02X\n", val, swap_nibbles(val));
    return 0;
}
