/*
 * Program Title: Bit-Fields for Memory Compaction
 * Description: Uses C bit-fields to pack status flags into a single integer byte.
 * Concepts Covered: bit-fields, struct packing, flag masks
 * Compilation Command: gcc -o 110_bitfields_flags 110_bitfields_flags.c
 */

#include <stdio.h>

struct SystemStatus {
    unsigned int is_ready    : 1;
    unsigned int error_code  : 3; // 0 to 7
    unsigned int active_mode : 2; // 0 to 3
    unsigned int reserved    : 2;
};

int main(void) {
    struct SystemStatus status;
    status.is_ready = 1;
    status.error_code = 5;
    status.active_mode = 2;

    printf("Size of status struct: %zu byte\n", sizeof(status));
    printf("Ready: %u | Error: %u | Mode: %u\n", status.is_ready, status.error_code, status.active_mode);
    return 0;
}
