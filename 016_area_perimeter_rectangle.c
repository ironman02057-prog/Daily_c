/*
 * Program Title: Area and Perimeter of Rectangle
 * Description: Calculates area and perimeter of a 2D rectangle.
 * Concepts Covered: Basic geometry, arithmetic expressions
 * Compilation Command: gcc -o 016_area_perimeter_rectangle 016_area_perimeter_rectangle.c
 */

#include <stdio.h>

int main(void) {
    double length = 12.5;
    double width = 7.2;

    double area = length * width;
    double perimeter = 2 * (length + width);

    printf("Length: %.2f, Width: %.2f\n", length, width);
    printf("Area: %.2f\n", area);
    printf("Perimeter: %.2f\n", perimeter);
    return 0;
}
