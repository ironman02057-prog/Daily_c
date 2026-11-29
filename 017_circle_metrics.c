/*
 * Program Title: Circle Area and Circumference
 * Description: Calculates circle area, diameter, and circumference from radius.
 * Concepts Covered: Geometry, constants, precision printing
 * Compilation Command: gcc -o 017_circle_metrics 017_circle_metrics.c
 */

#include <stdio.h>

#define PI 3.141592653589793

int main(void) {
    double radius = 6.5;
    double diameter = 2 * radius;
    double circumference = 2 * PI * radius;
    double area = PI * radius * radius;

    printf("Radius: %.2f\n", radius);
    printf("Diameter: %.2f\n", diameter);
    printf("Circumference: %.2f\n", circumference);
    printf("Area: %.2f\n", area);
    return 0;
}
