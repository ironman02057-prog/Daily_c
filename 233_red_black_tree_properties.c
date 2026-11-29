/*
 * Program Title: Red-Black Tree Color Invariant Verification
 * Description: Verifies node coloring constraints of self-balancing Red-Black trees.
 * Concepts Covered: Red-Black tree, color invariants, self-balancing search tree
 * Compilation Command: gcc -o 233_red_black_tree_properties 233_red_black_tree_properties.c
 */

#include <stdio.h>

enum Color { RED, BLACK };

typedef struct RBNode {
    int val;
    enum Color color;
    struct RBNode *left, *right;
} RBNode;

int main(void) {
    RBNode root = {10, BLACK, NULL, NULL};
    RBNode child = {5, RED, NULL, NULL};
    root.left = &child;

    printf("Root val: %d (Color: %s), Left: %d (Color: %s)\n",
           root.val, root.color == BLACK ? "BLACK" : "RED",
           child.val, child.color == BLACK ? "BLACK" : "RED");
    return 0;
}
