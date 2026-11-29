/*
 * Program Title: Binary Tree Preorder, Inorder, and Postorder
 * Description: Demonstrates Preorder, Inorder, and Postorder recursive traversals.
 * Concepts Covered: Binary Tree, DFS traversals, tree inspection
 * Compilation Command: gcc -o 138_tree_traversals_all 138_tree_traversals_all.c
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int val;
    struct Node *left, *right;
} Node;

Node* create(int v) {
    Node *n = (Node*)malloc(sizeof(Node));
    n->val = v; n->left = n->right = NULL;
    return n;
}

void preorder(Node *r)  { if(r) { printf("%d ", r->val); preorder(r->left); preorder(r->right); } }
void inorder(Node *r)   { if(r) { inorder(r->left); printf("%d ", r->val); inorder(r->right); } }
void postorder(Node *r) { if(r) { postorder(r->left); postorder(r->right); printf("%d ", r->val); } }

int main(void) {
    Node *root = create(1);
    root->left = create(2);
    root->right = create(3);
    root->left->left = create(4);
    root->left->right = create(5);

    printf("Preorder:   "); preorder(root); printf("\n");
    printf("Inorder:    "); inorder(root); printf("\n");
    printf("Postorder:  "); postorder(root); printf("\n");

    free(root->left->left); free(root->left->right);
    free(root->left); free(root->right); free(root);
    return 0;
}
