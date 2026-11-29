/*
 * Program Title: Threaded Binary Tree Traversal Concept
 * Description: Utilizes null leaf pointers to store inorder predecessor/successor threads.
 * Concepts Covered: Threaded binary tree, stackless inorder traversal
 * Compilation Command: gcc -o 231_threaded_binary_tree 231_threaded_binary_tree.c
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node {
    int data;
    struct Node *left, *right;
    bool is_threaded;
} Node;

int main(void) {
    Node root = {20, NULL, NULL, false};
    Node left = {10, NULL, &root, true}; // Right pointer threaded to inorder successor
    root.left = &left;

    printf("Threaded node %d directly points to successor %d\n", left.data, left.right->data);
    return 0;
}
