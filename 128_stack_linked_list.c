/*
 * Program Title: Stack Using Linked List
 * Description: Implements an unbounded stack data structure using dynamic nodes.
 * Concepts Covered: Stack, dynamic linked list, unbounded capacity
 * Compilation Command: gcc -o 128_stack_linked_list 128_stack_linked_list.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

typedef struct {
    Node *top;
} ListStack;

void push(ListStack *s, int val) {
    Node *n = (Node*)malloc(sizeof(Node));
    n->data = val;
    n->next = s->top;
    s->top = n;
}

int pop(ListStack *s) {
    if (!s->top) return -1;
    Node *t = s->top;
    int val = t->data;
    s->top = t->next;
    free(t);
    return val;
}

int main(void) {
    ListStack s = {NULL};
    push(&s, 111);
    push(&s, 222);
    push(&s, 333);

    printf("Popped from list stack: %d\n", pop(&s));
    printf("Popped from list stack: %d\n", pop(&s));
    printf("Popped from list stack: %d\n", pop(&s));
    return 0;
}
