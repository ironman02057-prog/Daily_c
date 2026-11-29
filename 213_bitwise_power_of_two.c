/*
 * Program Title: Check Power of Two via Bitwise Trick
 * Description: Determines if an integer is a power of 2 using (n & (n - 1)) == 0.
 * Concepts Covered: Bitwise AND, power of two, bit hacks
 * Compilation Command: gcc -o 213_bitwise_power_of_two 213_bitwise_power_of_two.c
 */

#include <stdio.h>
#include <stdbool.h>

bool is_power_of_two(int n) {
    return (n > 0) && ((n & (n - 1)) == 0);
}

int main(void) {
    int test_vals[] = {1, 2, 14, 16, 32, 50, 64};
    for (int i = 0; i < 7; i++) {
        printf("%2d is power of two: %s\n", test_vals[i], is_power_of_two(test_vals[i]) ? "YES" : "NO");
    }
    return 0;
}
