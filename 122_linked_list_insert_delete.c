/*
 * Program Title: Linked List Insertion and Deletion by Value
 * Description: Inserts and deletes specific nodes by value from a singly linked list.
 * Concepts Covered: Linked list, node deletion, pointer rewiring
 * Compilation Command: gcc -o 122_linked_list_insert_delete 122_linked_list_insert_delete.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

void insert_tail(Node **head, int val) {
    Node *n = (Node*)malloc(sizeof(Node));
    n->data = val;
    n->next = NULL;
    if (!*head) { *head = n; return; }
    Node *curr = *head;
    while (curr->next) curr = curr->next;
    curr->next = n;
}

void delete_val(Node **head, int val) {
    Node *curr = *head, *prev = NULL;
    if (curr && curr->data == val) {
        *head = curr->next;
        free(curr);
        return;
    }
    while (curr && curr->data != val) {
        prev = curr;
        curr = curr->next;
    }
    if (!curr) return;
    prev->next = curr->next;
    free(curr);
}

void display(Node *head) {
    while (head) { printf("%d -> ", head->data); head = head->next; }
    printf("NULL\n");
}

int main(void) {
    Node *head = NULL;
    insert_tail(&head, 10);
    insert_tail(&head, 20);
    insert_tail(&head, 30);
    display(head);

    printf("Deleting 20:\n");
    delete_val(&head, 20);
    display(head);

    // Free
    while (head) { Node *t = head; head = head->next; free(t); }
    return 0;
}
