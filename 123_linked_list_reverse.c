/*
 * Program Title: Reverse Singly Linked List
 * Description: Reverses a singly linked list iteratively in O(N) time and O(1) space.
 * Concepts Covered: List reversal, three pointers prev/curr/next
 * Compilation Command: gcc -o 123_linked_list_reverse 123_linked_list_reverse.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node* reverse_list(Node *head) {
    Node *prev = NULL, *curr = head, *next = NULL;
    while (curr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

int main(void) {
    Node *head = (Node*)malloc(sizeof(Node));
    head->data = 1;
    head->next = (Node*)malloc(sizeof(Node));
    head->next->data = 2;
    head->next->next = (Node*)malloc(sizeof(Node));
    head->next->next->data = 3;
    head->next->next->next = NULL;

    printf("Original: 1 -> 2 -> 3 -> NULL\n");
    head = reverse_list(head);

    printf("Reversed: ");
    Node *c = head;
    while (c) { printf("%d -> ", c->data); c = c->next; }
    printf("NULL\n");

    while (head) { Node *t = head; head = head->next; free(t); }
    return 0;
}
