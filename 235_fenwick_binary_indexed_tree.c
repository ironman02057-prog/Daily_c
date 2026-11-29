/*
 * Program Title: Fenwick Tree (Binary Indexed Tree / BIT)
 * Description: Computes prefix sums and point updates in O(log N) using bitwise 2's complement.
 * Concepts Covered: Fenwick tree, BIT, prefix sums, lowest set bit isolation
 * Compilation Command: gcc -o 235_fenwick_binary_indexed_tree 235_fenwick_binary_indexed_tree.c
 */

#include <stdio.h>

#define MAX 10

int bit[MAX] = {0};

void update(int idx, int val, int n) {
    for (; idx <= n; idx += idx & -idx) bit[idx] += val;
}

int query(int idx) {
    int sum = 0;
    for (; idx > 0; idx -= idx & -idx) sum += bit[idx];
    return sum;
}

int main(void) {
    int arr[] = {0, 2, 1, 1, 3, 2, 3, 4, 5, 6};
    for (int i = 1; i <= 9; i++) update(i, arr[i], 9);
    printf("Prefix sum up to index 5: %d\n", query(5));
    return 0;
}
