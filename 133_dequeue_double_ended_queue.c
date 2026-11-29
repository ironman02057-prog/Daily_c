/*
 * Program Title: Double-Ended Queue (Deque)
 * Description: Implements insertion and removal at both front and back ends.
 * Concepts Covered: Deque, double-ended queue, flexible buffer
 * Compilation Command: gcc -o 133_dequeue_double_ended_queue 133_dequeue_double_ended_queue.c
 */

#include <stdio.h>

#define MAX 10

typedef struct {
    int arr[MAX];
    int front, rear, size;
} Deque;

void init(Deque *dq) { dq->front = -1; dq->rear = 0; dq->size = 0; }

void insert_rear(Deque *dq, int val) {
    if (dq->size == MAX) return;
    if (dq->front == -1) { dq->front = 0; dq->rear = 0; }
    else dq->rear = (dq->rear + 1) % MAX;
    dq->arr[dq->rear] = val;
    dq->size++;
}

void insert_front(Deque *dq, int val) {
    if (dq->size == MAX) return;
    if (dq->front == -1) { dq->front = 0; dq->rear = 0; }
    else dq->front = (dq->front - 1 + MAX) % MAX;
    dq->arr[dq->front] = val;
    dq->size++;
}

int delete_front(Deque *dq) {
    if (dq->size == 0) return -1;
    int val = dq->arr[dq->front];
    dq->front = (dq->front + 1) % MAX;
    dq->size--;
    return val;
}

int main(void) {
    Deque dq;
    init(&dq);
    insert_rear(&dq, 10);
    insert_front(&dq, 5);
    insert_rear(&dq, 20);

    printf("Front item removed: %d\n", delete_front(&dq)); // 5
    printf("Front item removed: %d\n", delete_front(&dq)); // 10
    return 0;
}
