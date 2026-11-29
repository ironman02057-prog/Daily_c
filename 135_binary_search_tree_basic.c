/*
 * Program Title: Binary Search Tree (BST) Creation and Inorder
 * Description: Creates a BST and traverses it in sorted order using inorder traversal.
 * Concepts Covered: BST, recursion, inorder traversal
 * Compilation Command: gcc -o 135_binary_search_tree_basic 135_binary_search_tree_basic.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
} TreeNode;

TreeNode* insert(TreeNode *root, int val) {
    if (!root) {
        TreeNode *n = (TreeNode*)malloc(sizeof(TreeNode));
        n->val = val; n->left = n->right = NULL;
        return n;
    }
    if (val < root->val) root->left = insert(root->left, val);
    else root->right = insert(root->right, val);
    return root;
}

void inorder(TreeNode *root) {
    if (!root) return;
    inorder(root->left);
    printf("%d ", root->val);
    inorder(root->right);
}

void free_tree(TreeNode *root) {
    if (!root) return;
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

int main(void) {
    TreeNode *root = NULL;
    int keys[] = {50, 30, 70, 20, 40, 60, 80};
    for (int i = 0; i < 7; i++) root = insert(root, keys[i]);

    printf("BST Inorder Traversal (Sorted): ");
    inorder(root);
    printf("\n");

    free_tree(root);
    return 0;
}
