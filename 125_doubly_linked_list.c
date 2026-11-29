/*
 * Program Title: Doubly Linked List Implementation
 * Description: Implements a doubly linked list supporting forward and backward traversals.
 * Concepts Covered: Doubly linked list, prev and next pointers, bidirectional traversal
 * Compilation Command: gcc -o 125_doubly_linked_list 125_doubly_linked_list.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct DNode {
    int data;
    struct DNode *prev;
    struct DNode *next;
} DNode;

void insert_front(DNode **head, int val) {
    DNode *n = (DNode*)malloc(sizeof(DNode));
    n->data = val;
    n->prev = NULL;
    n->next = *head;
    if (*head) (*head)->prev = n;
    *head = n;
}

int main(void) {
    DNode *head = NULL;
    insert_front(&head, 30);
    insert_front(&head, 20);
    insert_front(&head, 10);

    printf("Forward traversal: ");
    DNode *curr = head, *last = NULL;
    while (curr) {
        printf("%d <-> ", curr->data);
        if (!curr->next) last = curr;
        curr = curr->next;
    }
    printf("NULL\n");

    printf("Backward traversal: ");
    while (last) {
        printf("%d <-> ", last->data);
        last = last->prev;
    }
    printf("NULL\n");

    while (head) { DNode *t = head; head = head->next; free(t); }
    return 0;
}
