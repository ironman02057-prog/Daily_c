/*
 * Program Title: Trie (Prefix Tree) Implementation
 * Description: Implements a fast prefix tree for string insertion and search.
 * Concepts Covered: Trie, prefix tree, string search
 * Compilation Command: gcc -o 145_trie_prefix_tree 145_trie_prefix_tree.c
 */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define ALPHABET_SIZE 26

typedef struct TrieNode {
    struct TrieNode *children[ALPHABET_SIZE];
    bool is_end;
} TrieNode;

TrieNode* get_node(void) {
    TrieNode *n = (TrieNode*)malloc(sizeof(TrieNode));
    n->is_end = false;
    for (int i = 0; i < ALPHABET_SIZE; i++) n->children[i] = NULL;
    return n;
}

void insert_word(TrieNode *root, const char *key) {
    TrieNode *curr = root;
    for (int i = 0; key[i]; i++) {
        int idx = key[i] - 'a';
        if (!curr->children[idx]) curr->children[idx] = get_node();
        curr = curr->children[idx];
    }
    curr->is_end = true;
}

bool search_word(TrieNode *root, const char *key) {
    TrieNode *curr = root;
    for (int i = 0; key[i]; i++) {
        int idx = key[i] - 'a';
        if (!curr->children[idx]) return false;
        curr = curr->children[idx];
    }
    return curr && curr->is_end;
}

int main(void) {
    TrieNode *root = get_node();
    insert_word(root, "c");
    insert_word(root, "code");
    insert_word(root, "coder");

    printf("Search 'code':  %s\n", search_word(root, "code") ? "Found" : "Not Found");
    printf("Search 'cool':  %s\n", search_word(root, "cool") ? "Found" : "Not Found");
    return 0;
}
