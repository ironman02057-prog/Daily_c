/*
 * Program Title: Memory Circular Ring Buffer with Pointers
 * Description: Implements a fixed memory ring buffer using head and tail pointers.
 * Concepts Covered: Circular buffer, streaming I/O, ring buffer
 * Compilation Command: gcc -o 226_circular_buffer_queue 226_circular_buffer_queue.c
 */

#include <stdio.h>

#define BUF_SIZE 5

typedef struct {
    int buffer[BUF_SIZE];
    int head, tail, count;
} RingBuffer;

void rb_init(RingBuffer *rb) { rb->head = rb->tail = rb->count = 0; }

void rb_write(RingBuffer *rb, int val) {
    if (rb->count == BUF_SIZE) {
        rb->tail = (rb->tail + 1) % BUF_SIZE; // Overwrite oldest
    } else rb->count++;
    rb->buffer[rb->head] = val;
    rb->head = (rb->head + 1) % BUF_SIZE;
}

int rb_read(RingBuffer *rb) {
    if (rb->count == 0) return -1;
    int val = rb->buffer[rb->tail];
    rb->tail = (rb->tail + 1) % BUF_SIZE;
    rb->count--;
    return val;
}

int main(void) {
    RingBuffer rb;
    rb_init(&rb);
    rb_write(&rb, 10);
    rb_write(&rb, 20);
    rb_write(&rb, 30);
    printf("Read from ring buffer: %d\n", rb_read(&rb));
    printf("Read from ring buffer: %d\n", rb_read(&rb));
    return 0;
}
