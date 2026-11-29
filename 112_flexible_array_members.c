/*
 * Program Title: C99 Flexible Array Members
 * Description: Demonstrates declaring a trailing unsized array member inside a struct.
 * Concepts Covered: Flexible array member, C99 structs, dynamic sizing
 * Compilation Command: gcc -o 112_flexible_array_members 112_flexible_array_members.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int length;
    int items[]; // Flexible array member
} Packet;

int main(void) {
    int n = 4;
    Packet *p = (Packet*)malloc(sizeof(Packet) + n * sizeof(int));
    if (!p) return 1;

    p->length = n;
    for (int i = 0; i < n; i++) {
        p->items[i] = (i + 1) * 11;
    }

    printf("Packet of length %d:\n", p->length);
    for (int i = 0; i < p->length; i++) {
        printf("Item %d: %d\n", i, p->items[i]);
    }

    free(p);
    return 0;
}
