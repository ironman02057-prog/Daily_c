/*
 * Program Title: Detect Cycle in Linked List (Floyd's Cycle Finding)
 * Description: Detects loops in a linked list using slow and fast pointers (Tortoise & Hare).
 * Concepts Covered: Floyd's cycle algorithm, slow and fast pointers
 * Compilation Command: gcc -o 124_linked_list_detect_cycle 124_linked_list_detect_cycle.c
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

bool has_cycle(Node *head) {
    Node *slow = head, *fast = head;
    while (fast && fast->next) {
        slow = slow->next;
        fast = fast->next->next;
        if (slow == fast) return true;
    }
    return false;
}

int main(void) {
    Node *n1 = (Node*)malloc(sizeof(Node));
    Node *n2 = (Node*)malloc(sizeof(Node));
    Node *n3 = (Node*)malloc(sizeof(Node));

    n1->data = 1; n1->next = n2;
    n2->data = 2; n2->next = n3;
    n3->data = 3; n3->next = n1; // Creates a cycle

    printf("Cycle detected: %s\n", has_cycle(n1) ? "YES" : "NO");

    free(n1); free(n2); free(n3);
    return 0;
}
