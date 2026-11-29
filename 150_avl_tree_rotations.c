/*
 * Program Title: AVL Tree Left and Right Rotations
 * Description: Demonstrates self-balancing binary search tree rotation primitives.
 * Concepts Covered: AVL tree, height balancing, rotations
 * Compilation Command: gcc -o 150_avl_tree_rotations 150_avl_tree_rotations.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct AVLNode {
    int key;
    struct AVLNode *left, *right;
    int height;
} AVLNode;

int get_height(AVLNode *n) { return n ? n->height : 0; }
int max(int a, int b) { return a > b ? a : b; }

AVLNode* right_rotate(AVLNode *y) {
    AVLNode *x = y->left;
    AVLNode *T2 = x->right;
    x->right = y;
    y->left = T2;
    y->height = max(get_height(y->left), get_height(y->right)) + 1;
    x->height = max(get_height(x->left), get_height(x->right)) + 1;
    return x;
}

int main(void) {
    AVLNode *root = (AVLNode*)malloc(sizeof(AVLNode));
    root->key = 30; root->height = 2;
    root->left = (AVLNode*)malloc(sizeof(AVLNode));
    root->left->key = 20; root->left->height = 1; root->left->left = root->left->right = NULL;
    root->right = NULL;

    printf("Before rotation root: %d\n", root->key);
    root = right_rotate(root);
    printf("After right rotation root: %d\n", root->key);

    free(root->right); free(root);
    return 0;
}
