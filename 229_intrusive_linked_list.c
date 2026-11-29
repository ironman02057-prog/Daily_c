/*
 * Program Title: Linux Kernel Intrusive Linked List Concept
 * Description: Demonstrates embedding node links inside payload structures using offsetof.
 * Concepts Covered: Intrusive data structure, offsetof macro, container_of pattern
 * Compilation Command: gcc -o 229_intrusive_linked_list 229_intrusive_linked_list.c
 */

#include <stdio.h>
#include <stddef.h>

struct list_head {
    struct list_head *next;
};

struct Person {
    char name[20];
    int age;
    struct list_head node;
};

#define container_of(ptr, type, member) \
    ((type *)((char *)(ptr) - offsetof(type, member)))

int main(void) {
    struct Person p = {"Alice", 25, {NULL}};
    struct list_head *ptr = &p.node;

    struct Person *recovered = container_of(ptr, struct Person, node);
    printf("Recovered struct Person: %s, age %d\n", recovered->name, recovered->age);
    return 0;
}
