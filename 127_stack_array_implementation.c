/*
 * Program Title: Stack Using Fixed-Size Array
 * Description: Implements LIFO stack operations (push, pop, peek, isEmpty, isFull).
 * Concepts Covered: Stack, LIFO, push/pop, array buffer
 * Compilation Command: gcc -o 127_stack_array_implementation 127_stack_array_implementation.c
 */

#include <stdio.h>
#include <stdbool.h>

#define CAPACITY 5

typedef struct {
    int data[CAPACITY];
    int top;
} Stack;

void init(Stack *s) { s->top = -1; }
bool is_empty(Stack *s) { return s->top == -1; }
bool is_full(Stack *s) { return s->top == CAPACITY - 1; }

void push(Stack *s, int val) {
    if (is_full(s)) { printf("Stack Overflow\n"); return; }
    s->data[++(s->top)] = val;
}

int pop(Stack *s) {
    if (is_empty(s)) { printf("Stack Underflow\n"); return -1; }
    return s->data[(s->top)--];
}

int main(void) {
    Stack s;
    init(&s);
    push(&s, 10);
    push(&s, 20);
    push(&s, 30);

    printf("Popped: %d\n", pop(&s));
    printf("Popped: %d\n", pop(&s));
    printf("Popped: %d\n", pop(&s));
    return 0;
}
