/*
 * Program Title: Priority Queue Using Min-Heap
 * Description: Implements a priority queue maintaining smallest element at top.
 * Concepts Covered: Min-Heap, priority queue, sift-up, sift-down
 * Compilation Command: gcc -o 134_priority_queue_min_heap 134_priority_queue_min_heap.c
 */

#include <stdio.h>

#define MAX 20

typedef struct {
    int heap[MAX];
    int size;
} MinHeap;

void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }

void push(MinHeap *h, int val) {
    if (h->size >= MAX) return;
    int i = h->size++;
    h->heap[i] = val;
    while (i != 0 && h->heap[(i - 1) / 2] > h->heap[i]) {
        swap(&h->heap[i], &h->heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

int pop(MinHeap *h) {
    if (h->size <= 0) return -1;
    int root = h->heap[0];
    h->heap[0] = h->heap[--h->size];
    int i = 0;
    while (2 * i + 1 < h->size) {
        int left = 2 * i + 1, right = 2 * i + 2, smallest = left;
        if (right < h->size && h->heap[right] < h->heap[left]) smallest = right;
        if (h->heap[i] <= h->heap[smallest]) break;
        swap(&h->heap[i], &h->heap[smallest]);
        i = smallest;
    }
    return root;
}

int main(void) {
    MinHeap h = {.size = 0};
    push(&h, 45);
    push(&h, 12);
    push(&h, 78);
    push(&h, 3);

    printf("Extracting elements in ascending priority order:\n");
    while (h.size > 0) {
        printf("%d ", pop(&h));
    }
    printf("\n");
    return 0;
}
