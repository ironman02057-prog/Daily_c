/*
 * Program Title: ATM Menu System Simulation
 * Description: Simulates a multi-choice interactive ATM banking transaction session.
 * Concepts Covered: Menu loop, switch case, state tracking, break
 * Compilation Command: gcc -o 060_atm_menu_simulation 060_atm_menu_simulation.c
 */

#include <stdio.h>

int main(void) {
    double balance = 5000.0;
    int actions[] = {1, 2, 3, 4}; // Simulated user choices
    double deposit_val = 1500.0;
    double withdraw_val = 2000.0;

    printf("--- ATM Session Simulator ---\n");
    for (int i = 0; i < 4; i++) {
        int choice = actions[i];
        switch (choice) {
            case 1:
                printf("[Choice 1] Current Balance: $%.2f\n", balance);
                break;
            case 2:
                balance += deposit_val;
                printf("[Choice 2] Deposited $%.2f. New Balance: $%.2f\n", deposit_val, balance);
                break;
            case 3:
                if (withdraw_val <= balance) {
                    balance -= withdraw_val;
                    printf("[Choice 3] Withdrew $%.2f. Remaining Balance: $%.2f\n", withdraw_val, balance);
                } else {
                    printf("[Choice 3] Insufficient funds!\n");
                }
                break;
            case 4:
                printf("[Choice 4] Exiting session. Goodbye!\n");
                break;
        }
    }
    return 0;
}
