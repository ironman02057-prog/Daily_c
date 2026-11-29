/*
 * Program Title: Sphere Volume and Surface Area
 * Description: Computes 3D sphere geometric metrics given radius.
 * Concepts Covered: 3D Geometry, math formulas, sphere volume
 * Compilation Command: gcc -o 212_sphere_volume_surface 212_sphere_volume_surface.c
 */

#include <stdio.h>

#define PI 3.1415926535

int main(void) {
    double r = 4.5;
    double volume = (4.0 / 3.0) * PI * r * r * r;
    double surface = 4.0 * PI * r * r;
    printf("Radius: %.2f | Volume: %.2f | Surface Area: %.2f\n", r, volume, surface);
    return 0;
}
