/*
 * Program Title: BST Search and Tree Height Calculation
 * Description: Finds key in BST and computes maximum tree depth/height.
 * Concepts Covered: BST search, tree height, recursion depth
 * Compilation Command: gcc -o 136_bst_search_and_height 136_bst_search_and_height.c
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct Node {
    int key;
    struct Node *left, *right;
} Node;

Node* new_node(int k) {
    Node *n = (Node*)malloc(sizeof(Node));
    n->key = k; n->left = n->right = NULL;
    return n;
}

bool search(Node *root, int key) {
    if (!root) return false;
    if (root->key == key) return true;
    if (key < root->key) return search(root->left, key);
    return search(root->right, key);
}

int max(int a, int b) { return a > b ? a : b; }

int height(Node *root) {
    if (!root) return 0;
    return 1 + max(height(root->left), height(root->right));
}

int main(void) {
    Node *root = new_node(20);
    root->left = new_node(10);
    root->right = new_node(30);
    root->left->left = new_node(5);

    printf("Height of BST: %d\n", height(root));
    printf("Is 10 in BST?  %s\n", search(root, 10) ? "YES" : "NO");
    printf("Is 99 in BST?  %s\n", search(root, 99) ? "YES" : "NO");

    free(root->left->left); free(root->left); free(root->right); free(root);
    return 0;
}
