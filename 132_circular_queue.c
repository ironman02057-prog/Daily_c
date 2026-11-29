/*
 * Program Title: Circular Queue Implementation
 * Description: Implements ring buffer circular queue eliminating false queue full errors.
 * Concepts Covered: Circular Queue, Ring Buffer, modulo arithmetic indexing
 * Compilation Command: gcc -o 132_circular_queue 132_circular_queue.c
 */

#include <stdio.h>
#include <stdbool.h>

#define SIZE 4

typedef struct {
    int items[SIZE];
    int front, rear;
} CircularQueue;

void init_cq(CircularQueue *q) { q->front = -1; q->rear = -1; }

bool is_full(CircularQueue *q) {
    return (q->front == 0 && q->rear == SIZE - 1) || (q->rear + 1 == q->front);
}

bool is_empty(CircularQueue *q) {
    return q->front == -1;
}

void enqueue(CircularQueue *q, int val) {
    if (is_full(q)) return;
    if (q->front == -1) q->front = 0;
    q->rear = (q->rear + 1) % SIZE;
    q->items[q->rear] = val;
}

int dequeue(CircularQueue *q) {
    if (is_empty(q)) return -1;
    int val = q->items[q->front];
    if (q->front == q->rear) {
        q->front = -1;
        q->rear = -1;
    } else {
        q->front = (q->front + 1) % SIZE;
    }
    return val;
}

int main(void) {
    CircularQueue q;
    init_cq(&q);
    enqueue(&q, 100);
    enqueue(&q, 200);
    enqueue(&q, 300);

    printf("Dequeued: %d\n", dequeue(&q));
    enqueue(&q, 400); // Wrap around works cleanly

    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));
    return 0;
}
