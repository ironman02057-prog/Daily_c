/*
 * Program Title: Fast Inverse Square Root Float Bit-Level Trick
 * Description: Demonstrates Quake III float bit-level manipulation concept.
 * Concepts Covered: Float bit casting, IEEE 754, bitwise hacking
 * Compilation Command: gcc -o 227_fast_inverse_sqrt_concept 227_fast_inverse_sqrt_concept.c
 */

#include <stdio.h>
#include <stdint.h>

float fast_inv_sqrt(float number) {
    union {
        float f;
        uint32_t i;
    } conv = { .f = number };

    conv.i = 0x5f3759df - (conv.i >> 1);
    conv.f = conv.f * (1.5f - (number * 0.5f * conv.f * conv.f)); // 1st iteration
    return conv.f;
}

int main(void) {
    float x = 25.0f;
    printf("Fast 1/sqrt(%.1f) = %.5f (Expected: 0.2)\n", x, fast_inv_sqrt(x));
    return 0;
}
