/*
 * Program Title: Coin Change Problem (Min Coins DP)
 * Description: Finds minimum number of coins needed to make a specific amount.
 * Concepts Covered: Coin change, dynamic programming, bottom-up DP
 * Compilation Command: gcc -o 171_coin_change_min_coins 171_coin_change_min_coins.c
 */

#include <stdio.h>
#include <limits.h>

int min_coins(int coins[], int m, int V) {
    int table[V + 1];
    table[0] = 0;
    for (int i = 1; i <= V; i++) table[i] = INT_MAX;

    for (int i = 1; i <= V; i++) {
        for (int j = 0; j < m; j++) {
            if (coins[j] <= i) {
                int sub = table[i - coins[j]];
                if (sub != INT_MAX && sub + 1 < table[i]) {
                    table[i] = sub + 1;
                }
            }
        }
    }
    return table[V];
}

int main(void) {
    int coins[] = {9, 6, 5, 1};
    int m = sizeof(coins) / sizeof(coins[0]);
    int V = 11;
    printf("Minimum coins to make %d: %d\n", V, min_coins(coins, m, V));
    return 0;
}
