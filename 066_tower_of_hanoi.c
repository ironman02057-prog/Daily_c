/*
 * Program Title: Tower of Hanoi Solver
 * Description: Solves the classic Tower of Hanoi puzzle using recursion.
 * Concepts Covered: Divide and conquer, recursion, problem decomposition
 * Compilation Command: gcc -o 066_tower_of_hanoi 066_tower_of_hanoi.c
 */

#include <stdio.h>

void solve_hanoi(int n, char from, char to, char aux) {
    if (n == 1) {
        printf("Move disk 1 from rod %c to rod %c\n", from, to);
        return;
    }
    solve_hanoi(n - 1, from, aux, to);
    printf("Move disk %d from rod %c to rod %c\n", n, from, to);
    solve_hanoi(n - 1, aux, to, from);
}

int main(void) {
    int disks = 3;
    printf("Tower of Hanoi solution for %d disks:\n", disks);
    solve_hanoi(disks, 'A', 'C', 'B');
    return 0;
}
