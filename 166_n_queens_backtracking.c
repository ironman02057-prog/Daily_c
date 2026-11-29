/*
 * Program Title: N-Queens Problem (Backtracking)
 * Description: Places N queens on an N x N chessboard so no two queens attack each other.
 * Concepts Covered: Backtracking, recursion, constraint satisfaction
 * Compilation Command: gcc -o 166_n_queens_backtracking 166_n_queens_backtracking.c
 */

#include <stdio.h>
#include <stdbool.h>

#define N 4

void print_solution(int board[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) printf("%s ", board[i][j] ? "Q" : ".");
        printf("\n");
    }
}

bool is_safe(int board[N][N], int row, int col) {
    for (int i = 0; i < col; i++) if (board[row][i]) return false;
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) if (board[i][j]) return false;
    for (int i = row, j = col; j >= 0 && i < N; i++, j--) if (board[i][j]) return false;
    return true;
}

bool solve_nq(int board[N][N], int col) {
    if (col >= N) return true;
    for (int i = 0; i < N; i++) {
        if (is_safe(board, i, col)) {
            board[i][col] = 1;
            if (solve_nq(board, col + 1)) return true;
            board[i][col] = 0; // Backtrack
        }
    }
    return false;
}

int main(void) {
    int board[N][N] = {0};
    if (solve_nq(board, 0)) {
        printf("4-Queens Solution:\n");
        print_solution(board);
    }
    return 0;
}
