/*
 * Program Title: Dynamic Resizable Array (Vector in C)
 * Description: Implements an automatically expanding dynamic array with push/get.
 * Concepts Covered: Vector, amortized O(1) growth, dynamic array
 * Compilation Command: gcc -o 147_dynamic_array_vector 147_dynamic_array_vector.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    size_t size;
    size_t capacity;
} Vector;

void vec_init(Vector *v) {
    v->size = 0;
    v->capacity = 2;
    v->data = (int*)malloc(v->capacity * sizeof(int));
}

void vec_push(Vector *v, int val) {
    if (v->size == v->capacity) {
        v->capacity *= 2;
        v->data = (int*)realloc(v->data, v->capacity * sizeof(int));
    }
    v->data[v->size++] = val;
}

int main(void) {
    Vector v;
    vec_init(&v);
    for (int i = 1; i <= 5; i++) vec_push(&v, i * 10);

    printf("Vector elements (capacity %zu, size %zu): ", v.capacity, v.size);
    for (size_t i = 0; i < v.size; i++) printf("%d ", v.data[i]);
    printf("\n");

    free(v.data);
    return 0;
}
