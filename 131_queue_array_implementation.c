/*
 * Program Title: Linear Queue using Array
 * Description: Implements FIFO linear queue operations (enqueue, dequeue, front).
 * Concepts Covered: Queue, FIFO, enqueue/dequeue
 * Compilation Command: gcc -o 131_queue_array_implementation 131_queue_array_implementation.c
 */

#include <stdio.h>
#include <stdbool.h>

#define MAX 5

typedef struct {
    int data[MAX];
    int front;
    int rear;
} Queue;

void init(Queue *q) { q->front = 0; q->rear = -1; }
bool is_empty(Queue *q) { return q->front > q->rear; }
bool is_full(Queue *q) { return q->rear == MAX - 1; }

void enqueue(Queue *q, int val) {
    if (is_full(q)) { printf("Queue Full\n"); return; }
    q->data[++(q->rear)] = val;
}

int dequeue(Queue *q) {
    if (is_empty(q)) { printf("Queue Empty\n"); return -1; }
    return q->data[(q->front)++];
}

int main(void) {
    Queue q;
    init(&q);
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);

    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));
    return 0;
}
