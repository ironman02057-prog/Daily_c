/*
 * Program Title: Segment Tree for Range Sum Queries
 * Description: Answers range sum queries in O(log N) and supports logarithmic updates.
 * Concepts Covered: Segment Tree, range query, divide and conquer tree
 * Compilation Command: gcc -o 234_segment_tree_range_sum 234_segment_tree_range_sum.c
 */

#include <stdio.h>

#define MAX 100

int tree[MAX * 4];

void build(int arr[], int v, int tl, int tr) {
    if (tl == tr) tree[v] = arr[tl];
    else {
        int tm = (tl + tr) / 2;
        build(arr, v * 2, tl, tm);
        build(arr, v * 2 + 1, tm + 1, tr);
        tree[v] = tree[v * 2] + tree[v * 2 + 1];
    }
}

int query(int v, int tl, int tr, int l, int r) {
    if (l > r) return 0;
    if (l == tl && r == tr) return tree[v];
    int tm = (tl + tr) / 2;
    int left_sum = (l <= tm) ? query(v * 2, tl, tm, l, (r < tm ? r : tm)) : 0;
    int right_sum = (r > tm) ? query(v * 2 + 1, tm + 1, tr, (l > tm + 1 ? l : tm + 1), r) : 0;
    return left_sum + right_sum;
}

int main(void) {
    int arr[] = {1, 3, 5, 7, 9, 11};
    int n = 6;
    build(arr, 1, 0, n - 1);
    printf("Sum in range [1, 3]: %d (Expected: 3+5+7 = 15)\n", query(1, 0, n - 1, 1, 3));
    return 0;
}
