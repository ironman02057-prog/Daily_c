/*
 * Program Title: B-Tree Multiway Search Tree Node Structure
 * Description: Defines and populates multi-key nodes for balanced B-Trees.
 * Concepts Covered: B-Tree, database indexing, multiway search tree
 * Compilation Command: gcc -o 232_b_tree_node_structure 232_b_tree_node_structure.c
 */

#include <stdio.h>

#define M 3 // Order 3 B-Tree

typedef struct {
    int keys[M - 1];
    int num_keys;
    int is_leaf;
} BTreeNode;

int main(void) {
    BTreeNode node = {{10, 20}, 2, 1};
    printf("B-Tree Node created with %d keys: [%d, %d]\n", node.num_keys, node.keys[0], node.keys[1]);
    return 0;
}
