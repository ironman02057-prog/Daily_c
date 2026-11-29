/*
 * Program Title: Singly Linked List Basic Operations
 * Description: Implements node insertion at head, tail, and list traversal.
 * Concepts Covered: Singly linked list, dynamic nodes, pointer traversal
 * Compilation Command: gcc -o 121_singly_linked_list_basic 121_singly_linked_list_basic.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node* create_node(int val) {
    Node *n = (Node*)malloc(sizeof(Node));
    n->data = val;
    n->next = NULL;
    return n;
}

void print_list(Node *head) {
    Node *curr = head;
    while (curr) {
        printf("%d -> ", curr->data);
        curr = curr->next;
    }
    printf("NULL\n");
}

int main(void) {
    Node *head = create_node(10);
    head->next = create_node(20);
    head->next->next = create_node(30);

    print_list(head);

    // Free
    while (head) {
        Node *temp = head;
        head = head->next;
        free(temp);
    }
    return 0;
}
