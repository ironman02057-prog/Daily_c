/*
 * Program Title: Circular Linked List
 * Description: Implements a circularly linked list where the tail points back to head.
 * Concepts Covered: Circular linked list, loop termination condition
 * Compilation Command: gcc -o 126_circular_linked_list 126_circular_linked_list.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct CNode {
    int data;
    struct CNode *next;
} CNode;

int main(void) {
    CNode *n1 = (CNode*)malloc(sizeof(CNode));
    CNode *n2 = (CNode*)malloc(sizeof(CNode));
    CNode *n3 = (CNode*)malloc(sizeof(CNode));

    n1->data = 100; n1->next = n2;
    n2->data = 200; n2->next = n3;
    n3->data = 300; n3->next = n1; // circular

    printf("Circular List Traversal:\n");
    CNode *curr = n1;
    do {
        printf("%d -> ", curr->data);
        curr = curr->next;
    } while (curr != n1);
    printf("(head %d)\n", curr->data);

    free(n1); free(n2); free(n3);
    return 0;
}
