/*
 * Program Title: Pointers to Structures and Arrow Operator
 * Description: Accesses struct fields using the arrow operator (->).
 * Concepts Covered: Structure pointers, arrow operator ->, pointer indirection
 * Compilation Command: gcc -o 108_struct_pointers_arrow 108_struct_pointers_arrow.c
 */

#include <stdio.h>

typedef struct {
    char model[32];
    int year;
    double price;
} Car;

void display_car(const Car *c) {
    printf("Car Model: %s | Year: %d | Price: $%.2f\n", c->model, c->year, c->price);
}

int main(void) {
    Car my_car = {"Roadster GT", 2024, 75000.0};
    display_car(&my_car);
    return 0;
}
