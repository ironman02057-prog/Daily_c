/*
 * Program Title: Temperature Conversion
 * Description: Converts temperature between Fahrenheit and Celsius.
 * Concepts Covered: Formula calculation, floating-point precision
 * Compilation Command: gcc -o 014_fahrenheit_celsius 014_fahrenheit_celsius.c
 */

#include <stdio.h>

int main(void) {
    float fahrenheit = 98.6f;
    float celsius = (fahrenheit - 32.0f) * (5.0f / 9.0f);
    printf("%.1f F is equal to %.1f C\n", fahrenheit, celsius);

    float c = 25.0f;
    float f = (c * 9.0f / 5.0f) + 32.0f;
    printf("%.1f C is equal to %.1f F\n", c, f);
    return 0;
}
