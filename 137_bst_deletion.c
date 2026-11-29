/*
 * Program Title: BST Node Deletion
 * Description: Deletes leaf, single-child, and two-child nodes from a Binary Search Tree.
 * Concepts Covered: BST deletion, inorder successor, tree rewiring
 * Compilation Command: gcc -o 137_bst_deletion 137_bst_deletion.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int key;
    struct Node *left, *right;
} Node;

Node* new_node(int val) {
    Node *n = (Node*)malloc(sizeof(Node));
    n->key = val; n->left = n->right = NULL;
    return n;
}

Node* min_value_node(Node *node) {
    Node *curr = node;
    while (curr && curr->left) curr = curr->left;
    return curr;
}

Node* delete_node(Node *root, int key) {
    if (!root) return root;
    if (key < root->key) root->left = delete_node(root->left, key);
    else if (key > root->key) root->right = delete_node(root->right, key);
    else {
        if (!root->left) {
            Node *temp = root->right; free(root); return temp;
        } else if (!root->right) {
            Node *temp = root->left; free(root); return temp;
        }
        Node *temp = min_value_node(root->right);
        root->key = temp->key;
        root->right = delete_node(root->right, temp->key);
    }
    return root;
}

void inorder(Node *root) {
    if (!root) return;
    inorder(root->left); printf("%d ", root->key); inorder(root->right);
}

int main(void) {
    Node *root = new_node(50);
    root->left = new_node(30); root->right = new_node(70);
    root->left->left = new_node(20); root->left->right = new_node(40);

    printf("Inorder before delete: "); inorder(root); printf("\n");
    root = delete_node(root, 30);
    printf("Inorder after delete 30: "); inorder(root); printf("\n");
    return 0;
}
