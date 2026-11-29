/*
 * Program Title: System Endianness Detection
 * Description: Detects whether the CPU architecture is Little-Endian or Big-Endian.
 * Concepts Covered: Endianness, byte casting, memory representation
 * Compilation Command: gcc -o 114_endianness_detection 114_endianness_detection.c
 */

#include <stdio.h>

int main(void) {
    unsigned int x = 0x12345678;
    unsigned char *c = (unsigned char*)&x;

    printf("First byte in memory: 0x%02X\n", *c);
    if (*c == 0x78) {
        printf("Architecture is Little-Endian (Least significant byte stored first).\n");
    } else if (*c == 0x12) {
        printf("Architecture is Big-Endian (Most significant byte stored first).\n");
    } else {
        printf("Unknown endianness!\n");
    }
    return 0;
}
